# -*- coding: utf-8 -*-
"""第二轮修复（PDF 取证终版）：
1) MON_STATUS 去重 CMP_ERR
2) ICM_IRQG_MEI SPEx_EIRQ 改 (x=0-3)
3) ICM_IRQG_5 的 TOM 行按 0-15 重参数后移交给 IRQG_6/7/8；IRQG_9 的 ATOM4-11 移交 IRQG_10/11
4) CDTMi_DTMj_CH_CTRL3 的 PS_CTRL 行移交给新寄存器 CDTMi_DTMj_PS_CTRL
5) DPLL_PDT_z/NMB_S/INCF2_OFFSET/TSF_Ti/EIRQ_EN 清理跨表污染
6) DPLL_INC_CNT1 新寄存器（承接 EIRQ_EN 中的 INC_CNT1 行）
"""
import json
import os
import re

import pymupdf

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
doc = pymupdf.open(os.path.join(ROOT, 'Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf'))

ff = json.load(open(os.path.join(ROOT, 'gtm_fields_flat.json'), encoding='utf-8'))
rr = json.load(open(os.path.join(ROOT, 'evadc_registers_raw.json'), encoding='utf-8'))
mt = json.load(open(os.path.join(ROOT, 'gtm_meta.json'), encoding='utf-8'))


def mod_reg(pred, new_reg, rename=None):
    n = 0
    for r in ff:
        if pred(r):
            r['reg'] = new_reg
            if rename:
                r['field'] = rename(r['field'])
            n += 1
    return n


# 1) MON_STATUS 去重
seen = False
drop = []
for r in ff:
    if r['reg'] == 'MON_STATUS' and r['field'] == 'CMP_ERR':
        if seen:
            drop.append(id(r))
        seen = True
ff = [r for r in ff if id(r) not in drop]
print('MON_STATUS 去重:', len(drop))

# 2) MEI SPE 范围
n = 0
for r in ff:
    if r['reg'] == 'ICM_IRQG_MEI' and r['field'] == 'SPEx_EIRQ (x=0-5)':
        r['field'] = 'SPEx_EIRQ (x=0-3)'
        n += 1
print('MEI SPE 范围修正:', n)

# 3) ICM 移交（TOM 0-15；ATOM 0-7）
n = mod_reg(lambda r: r['reg'] == 'ICM_IRQG_5' and r['field'].startswith(('TOM0_', 'TOM1_')),
            'ICM_IRQG_6', lambda f: f.replace('(x=0-7)', '(x=0-15)'))
n += mod_reg(lambda r: r['reg'] == 'ICM_IRQG_5' and r['field'].startswith(('TOM2_', 'TOM3_')),
             'ICM_IRQG_7', lambda f: f.replace('(x=0-7)', '(x=0-15)'))
n += mod_reg(lambda r: r['reg'] == 'ICM_IRQG_5' and r['field'].startswith(('TOM4_', 'TOM5_')),
             'ICM_IRQG_8', lambda f: f.replace('(x=0-7)', '(x=0-15)'))
n += mod_reg(lambda r: r['reg'] == 'ICM_IRQG_9' and r['field'].startswith(
    ('ATOM4_', 'ATOM5_', 'ATOM6_', 'ATOM7_')), 'ICM_IRQG_10',
    lambda f: f.replace('ATOM10_CHx', 'ATOM10_CHx_IRQ').replace('ATOM11_CHx', 'ATOM11_CHx_IRQ'))
n += mod_reg(lambda r: r['reg'] == 'ICM_IRQG_9' and r['field'].startswith(
    ('ATOM8_', 'ATOM9_', 'ATOM10_', 'ATOM11_')), 'ICM_IRQG_11',
    lambda f: f.replace('ATOM10_CHx', 'ATOM10_CHx_IRQ').replace('ATOM11_CHx', 'ATOM11_CHx_IRQ'))
print('ICM 行移交:', n)

# 4) PS_CTRL 行移交
ps_fields = {'RELBLK', 'PSU_IN_SEL', 'IN_POL', 'TIM_SEL', 'SHIFT_SEL'}
n = mod_reg(lambda r: r['reg'] == 'CDTMi_DTMj_CH_CTRL3' and r['field'] in ps_fields,
            'CDTMi_DTMj_PS_CTRL')
print('PS_CTRL 行移交:', n)

# 5) DPLL 污染清理
drop_names = {
    'DPLL_PDT_z': {'MLS1'},
    'DPLL_NMB_S': {'RDT_S'},
    'DPLL_INCF2_OFFSET': {'DPLL_DT_T_S', 'DPLL_DT_S_S'},
    'DPLL_TSF_Ti': {'PD', 'TINT', 'NT', 'DT_T'},
}
before = len(ff)
ff = [r for r in ff if r['field'] not in drop_names.get(r['reg'], set())]
print('DPLL 污染清理:', before - len(ff))

# 6) DPLL_INC_CNT1（承接 EIRQ_EN 的 INC_CNT1 行）
n = mod_reg(lambda r: r['reg'] == 'DPLL_EIRQ_EN' and r['field'] == 'INC_CNT1', 'DPLL_INC_CNT1')
print('INC_CNT1 移交:', n)

# p624 位图标题提取 INC_CNT1 偏移
ls = [l.strip() for l in doc[624].get_text('text').splitlines() if l.strip()]
off_inc1 = '028044H'
for k, l in enumerate(ls):
    if l.startswith('DPLL_INC_CNT1'):
        m = re.search(r'\((0280\d\dH)\)', ' '.join(ls[k:k+4]))
        if m:
            off_inc1 = m.group(1)
            break

NEW = [
    ('CDTMi_DTMj_PS_CTRL', 'CDTMi DTMj Pattern Generator Start Control Register',
     '0E4010H+i*400H+j*40H', 420, 'DTM死区', '0000 0000H'),
    ('DPLL_INC_CNT1', 'DPLL Increment Counter 1 Register', off_inc1, 624, 'DPLL锁相环',
     '0000 0000H'),
]
names = {r['name'] for r in rr}
for name, long_name, off, page, cat, reset in NEW:
    if name not in names:
        rr.append(dict(name=name, cond='None', offset=off, reset=reset,
                       long_name=long_name, page=page, fields=[]))
        mt.append(dict(name=name, long_name=long_name, cat=cat, offset=off, page=page,
                       cond='None', nfields='1', shared_with='None'))
print('新寄存器:', [x[0] for x in NEW])

json.dump(ff, open(os.path.join(ROOT, 'gtm_fields_flat.json'), 'w', encoding='utf-8'),
          ensure_ascii=False, indent=1)
json.dump(rr, open(os.path.join(ROOT, 'evadc_registers_raw.json'), 'w', encoding='utf-8'),
          ensure_ascii=False, indent=1)
json.dump(mt, open(os.path.join(ROOT, 'gtm_meta.json'), 'w', encoding='utf-8'),
          ensure_ascii=False, indent=1)
print('总数: 字段 %d 寄存器 %d' % (len(ff), len(rr)))
