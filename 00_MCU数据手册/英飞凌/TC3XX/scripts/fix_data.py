# -*- coding: utf-8 -*-
"""数据修复（基于 PDF① Part2 UM 逐页取证）：
1) 参数化字段补全参数声明（如 ENDIS_CHx → ENDIS_CHx (x=0-3)）
2) 清理串表污染（TOMi_CHx_IRQ_MODE / CDTMi_DTMj_CH_SR / ICM_IRQG_SPE_CEI）
3) MSCSETiCONj 拆分为 MSCSETiCON0..3
4) 补缺失寄存器：ICM_IRQG_PSM_0_CI/CEI、TOM_k_CI、ATOM_k_CI、CLS_CLK_CFG 字段、ACCEN1 字段
5) MON_STATUS 补 CMP_ERR；MCSi_CTRG 高段修正为 k+8
6) EVADC GxCEFLAG/GxCEFCLR 双变体重序（宽变体在前）
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FF = os.path.join(ROOT, 'gtm_fields_flat.json')
EV = os.path.join(ROOT, 'evadc_fields_flat.json')
RR = os.path.join(ROOT, 'evadc_registers_raw.json')   # 内容为 GTM 寄存器总览源
MT = os.path.join(ROOT, 'gtm_meta.json')

ff = json.load(open(FF, encoding='utf-8'))
ev = json.load(open(EV, encoding='utf-8'))
rr = json.load(open(RR, encoding='utf-8'))
mt = json.load(open(MT, encoding='utf-8'))

# ---------- 1. 参数补全（字段重命名 + 个别位域修正） ----------
RENAME = {
    ('TBU_CHEN', 'ENDIS_CHx'): 'ENDIS_CHx (x=0-3)',
    ('CCMi_CMU_CLK_CFG', 'CLKx_SRC'): 'CLKx_SRC (x=0-7)',
    ('CCMi_TIM_AUX_IN_SRC', 'SRC_CHz'): 'SRC_CHz (z=0-7)',
    ('CCMi_TIM_AUX_IN_SRC', 'SEL_OUT_N_'): 'SEL_OUT_N_CHz (z=0-7)',
    ('CMU_CLK_EN', 'EN_CLKx'): 'EN_CLKx (x=0-7)',
    ('CMU_CLK_EN', 'EN_ECLKx'): 'EN_ECLKx (x=0-2)',
    ('F2Ai_ENABLE', 'STRx_EN'): 'STRx_EN (x=0-7)',
    ('TIMi_RST', 'RST_CHx'): 'RST_CHx (x=0-7)',
    ('TIMi_IN_SRC', 'MODE_x (x=0-'): 'MODE_x (x=0-7)',
    ('MCSi_CTRG', 'TRGk (k=16-'): 'TRGk (k=16-23)',
    ('DPLL_CTRL_3', 'WADx (x=8-'): 'WADx (x=8-15)',
    ('DPLL_CTRL_4', 'AENx (x=16-'): 'AENx (x=16-23)',
    ('DPLL_CTRL_4', 'WADx (x=16-'): 'WADx (x=16-23)',
    ('DPLL_CTRL_5', 'AENx (x=24-'): 'AENx (x=24-31)',
    ('DPLL_CTRL_5', 'WADx (x=24-'): 'WADx (x=24-31)',
    ('DSADCOUTSELi1', 'SELx (x=8-13)'): 'SELx (x=8-13)',
    ('BRC_IRQ_EN', 'DID_IRQ_ENx'): 'DID_IRQ_ENx (x=0-11)',
    ('BRC_IRQ_FORCINT', 'TRG_DIDx'): 'TRG_DIDx (x=0-11)',
    ('BRC_EIRQ_EN', 'DID_EIRQ_EN'): 'DID_EIRQ_ENx (x=0-11)',
}
# TGC/AGC 家族（x=0-7）
for reg, fld in [
    ('TOMi_TGC0_GLB_CTRL', 'RST_CHx'), ('TOMi_TGC1_GLB_CTRL', 'RST_CHx'),
    ('TOMi_TGC0_GLB_CTRL', 'UPEN_CTRLx'), ('TOMi_TGC1_GLB_CTRL', 'UPEN_CTRLx'),
    ('TOMi_TGC0_ENDIS_CTRL', 'ENDIS_CTRLx'), ('TOMi_TGC1_ENDIS_CTRL', 'ENDIS_CTRLx'),
    ('TOMi_TGC0_ENDIS_STAT', 'ENDIS_STATx'), ('TOMi_TGC1_ENDIS_STAT', 'ENDIS_STATx'),
    ('TOMi_TGC0_OUTEN_CTRL', 'OUTEN_CTRL'), ('TOMi_TGC1_OUTEN_CTRL', 'OUTEN_CTRL'),
    ('TOMi_TGC0_OUTEN_STAT', 'OUTEN_STAT'), ('TOMi_TGC1_OUTEN_STAT', 'OUTEN_STAT'),
    ('TOMi_TGC0_FUPD_CTRL', 'FUPD_CTRLx'), ('TOMi_TGC1_FUPD_CTRL', 'FUPD_CTRLx'),
    ('TOMi_TGC0_FUPD_CTRL', 'RSTCN0_CHx'), ('TOMi_TGC1_FUPD_CTRL', 'RSTCN0_CHx'),
    ('TOMi_TGC0_INT_TRIG', 'INT_TRIGx'), ('TOMi_TGC1_INT_TRIG', 'INT_TRIGx'),
    ('ATOMi_AGC_GLB_CTRL', 'RST_CHx'), ('ATOMi_AGC_GLB_CTRL', 'UPEN_CTRLx'),
    ('ATOMi_AGC_ENDIS_CTRL', 'ENDIS_CTRLx'), ('ATOMi_AGC_ENDIS_STAT', 'ENDIS_STATx'),
    ('ATOMi_AGC_OUTEN_CTRL', 'OUTEN_CTRL'), ('ATOMi_AGC_OUTEN_STAT', 'OUTEN_STAT'),
    ('ATOMi_AGC_FUPD_CTRL', 'FUPD_CTRLx'), ('ATOMi_AGC_FUPD_CTRL', 'RSTCN0_CHx'),
    ('ATOMi_AGC_INT_TRIG', 'INT_TRIGx'),
]:
    RENAME[(reg, fld)] = fld + 'x (x=0-7)' if fld in ('OUTEN_CTRL', 'OUTEN_STAT') else fld + ' (x=0-7)'
# ICM 家族
for reg, flds in [
    ('ICM_IRQG_0', ['PSM0_CHx_IR', 'PSM1_CHx_IR']),
    ('ICM_IRQG_2', ['TIM0_CHx_IR', 'TIM1_CHx_IR', 'TIM2_CHx_IR', 'TIM3_CHx_IR']),
    ('ICM_IRQG_3', ['TIM4_CHx_IR', 'TIM5_CHx_IR', 'TIM6_CHx_IR', 'TIM7_CHx_IR']),
    ('ICM_IRQG_4', ['MCS0_CHx_IR', 'MCS1_CHx_IR', 'MCS2_CHx_IR', 'MCS3_CHx_IR']),
    ('ICM_IRQG_5', ['MCS4_CHx_IR', 'MCS5_CHx_IR', 'MCS6_CHx_IR', 'MCS7_CHx_IR',
                    'TOM0_CHx_IR', 'TOM1_CHx_IR', 'TOM2_CHx_IR', 'TOM3_CHx_IR',
                    'TOM4_CHx_IR', 'TOM5_CHx_IR']),
    ('ICM_IRQG_9', ['ATOM0_CHx_I', 'ATOM1_CHx_I', 'ATOM2_CHx_I', 'ATOM3_CHx_I',
                    'ATOM4_CHx_I', 'ATOM5_CHx_I', 'ATOM6_CHx_I', 'ATOM7_CHx_I',
                    'ATOM8_CHx_I', 'ATOM9_CHx_I', 'ATOM10_CHx', 'ATOM11_CHx']),
    ('ICM_IRQG_MEI', ['TIMx_EIRQ', 'MCSx_EIRQ', 'SPEx_EIRQ']),
    ('ICM_IRQG_CEI0', ['FIFO0_CHx_EI', 'FIFO1_CHx_EI', 'FIFO2_CHx_EI']),
    ('ICM_IRQG_CEI1', ['TIM0_CHx_EI', 'TIM1_CHx_EI', 'TIM2_CHx_EI', 'TIM3_CHx_EI']),
    ('ICM_IRQG_CEI2', ['TIM4_CHx_EI', 'TIM5_CHx_EI', 'TIM6_CHx_EI', 'TIM7_CHx_EI']),
    ('ICM_IRQG_CEI3', ['MCS0_CHx_EI', 'MCS1_CHx_EI', 'MCS2_CHx_EI', 'MCS3_CHx_EI']),
    ('ICM_IRQG_CEI4', ['MCS4_CHx_EI', 'MCS5_CHx_EI', 'MCS6_CHx_EI', 'MCS7_CHx_EI']),
    ('ICM_IRQG_MCSi_CI', ['MCS_CHx_IRQ']), ('ICM_IRQG_MCSi_CEI', ['MCS_CHx_EIR']),
    ('ICM_IRQG_SPE_CEI', ['SPEx_EIRQ']),
    ('ICM_IRQG_SPE_CI', ['SPEx_IRQ']),
]:
    for fl in flds:
        RENAME[(reg, fl)] = fl + ' (x=0-5)' if reg.startswith('ICM_IRQG_SPE') else fl + ' (x=0-7)'
for fl in ['TIM_Mj_EIRQ', 'MCS_Mj_EIRQ', 'SPE_Mj_EIRQ', 'FIFO_Mj_EIRQ']:
    RENAME[('ICM_IRQG_CLS_k_MEI', fl)] = fl + ' (j=0-3)'
# CMP / MON
for reg, flds in [
    ('CMP_EN', ['ABWCx_EN', 'TBWCx_EN']), ('CMP_IRQ_EN', ['ABWCx_EN_IR', 'TBWCx_EN_IR']),
    ('CMP_IRQ_FORCINT', ['TRG_ABWCx', 'TRG_TBWCx']), ('CMP_EIRQ_EN', ['ABWCx_EN_EI', 'TBWCx_EN_EI']),
]:
    for fl in flds:
        RENAME[(reg, fl)] = fl + ' (x=0-11)'
for fl in ['ABWCx', 'TBWCx']:
    pass  # CMP_IRQ_NOTIFY 的 ABWCx/TBWCx 保持（由明细核对）
RENAME[('MON_STATUS', 'ACT_CMUx')] = 'ACT_CMUx (x=0-7)'
RENAME[('MON_STATUS', 'ACT_CMUFXx')] = 'ACT_CMUFXx (x=0-4)'
RENAME[('MON_STATUS', 'MCSx_ERR')] = 'MCSx_ERR (x=0-9)'

BITS_FIX = {
    ('TIMi_IN_SRC', 'MODE_x (x=0-'): '4*x+3:4*x',
    ('MCSi_CTRG', 'TRGk (k=16-'): 'k+8',
    ('DSADCOUTSELi1', 'SELx (x=8-13)'): '4*x-29:4*x-32',
}

renamed = 0
for r in ff:
    k = (r['reg'], r['field'])
    if k in RENAME:
        r['field'] = RENAME[k]
        renamed += 1
    if k in BITS_FIX:
        r['bits'] = BITS_FIX[k]
print('重命名字段:', renamed)

# ---------- 2. 串表污染清理 ----------
KEEP = {
    'TOMi_CHx_IRQ_MODE': {'IRQ_MODE'},
    'CDTMi_DTMj_CH_SR': {'SL0_0_SR_SR', 'SL1_0_SR_SR', 'SL0_1_SR_SR', 'SL1_1_SR_SR',
                         'SL0_2_SR_SR', 'SL1_2_SR_SR', 'SL0_3_SR_SR', 'SL1_3_SR_SR'},
    'ICM_IRQG_SPE_CEI': {'SPEx_EIRQ (x=0-5)'},
}
before = len(ff)
ff = [r for r in ff if r['reg'] not in KEEP or r['field'] in KEEP[r['reg']]]
print('污染清理删除行:', before - len(ff))

# ---------- 3. MSCSETiCONj 拆分为 CON0..3 ----------
msc_rows = [r for r in ff if r['reg'] == 'MSCSETiCONj']
base_row = next(r for r in msc_rows if '(k=0-3)' in r['field'])
ff = [r for r in ff if r['reg'] != 'MSCSETiCONj']
MSC = [
    ('MSCSETiCON0', 'SELk (k=0-3)', '8*k+4:8*k'),
    ('MSCSETiCON1', 'SELk (k=4-7)', '8*k-28:8*k-32'),
    ('MSCSETiCON2', 'SELk (k=8-11)', '8*k-60:8*k-64'),
    ('MSCSETiCON3', 'SELk (k=12-15)', '8*k-92:8*k-96'),
]
msc_at = max(i for i, r in enumerate(ff) if r['reg'] == 'DSADCOUTSELi1') + 1
new_rows = []
for name, fld, bits in MSC:
    row = dict(base_row)
    row.update(reg=name, field=fld, bits=bits)
    new_rows.append(row)
ff = ff[:msc_at] + new_rows + ff[msc_at:]
print('MSCSET 拆分: 删1增4')

# ---------- 4. 补缺失寄存器/字段 ----------
spe_rows = {r['field']: r for r in ff if r['reg'] == 'ICM_IRQG_SPE_CEI'}  # 已清理，仅SPEx
# 污染行的 desc 已删——从已删除数据重建（这里直接内置 PDF 取证文案）
DESK = {
    'PSM_M0_CHx_IRQ': ('PSM0 channel x shared interrupt (m=4*0+0)',
                       'This bit is only set when the interrupt is enabled in the interrupt enable register '
                       'of the corresponding sub-module. Set this bit represents an OR function of the four '
                       'interrupt sources FIFO_EMPTY, FIFO_FULL, FIFO_LOWER_WM or FIFO_UPPER_WM of FIFO '
                       'instance 0 channel x.',
                       '0B No interrupt occurred; 1B Interrupt was raised by the corresponding sub-module'),
    'PSM_M1_CHx_IRQ': ('PSM1 channel x shared interrupt (m=4*0+0)',
                       'OR function of FIFO_EMPTY, FIFO_FULL, FIFO_LOWER_WM or FIFO_UPPER_WM of FIFO instance 1 channel x.',
                       '0B No interrupt occurred; 1B Interrupt was raised'),
    'PSM_M2_CHx_IRQ': ('PSM2 channel x shared interrupt (m=4*0+0)',
                       'OR function of FIFO_EMPTY, FIFO_FULL, FIFO_LOWER_WM or FIFO_UPPER_WM of FIFO instance 2 channel x.',
                       '0B No interrupt occurred; 1B Interrupt was raised'),
    'PSM_M0_CHx_EIRQ': ('PSM0 channel x error interrupt (m=4*0+0)',
                        'This bit is only set when the error interrupt is enabled in the error interrupt enable '
                        'register of the corresponding sub-module.',
                        '0B No error interrupt occurred; 1B Error interrupt was raised'),
    'PSM_M1_CHx_EIRQ': ('PSM1 channel x error interrupt (m=4*0+0)',
                        'Set when error interrupt enabled and raised by FIFO instance 1 channel x.',
                        '0B No error interrupt occurred; 1B Error interrupt was raised'),
    'PSM_M2_CHx_EIRQ': ('PSM2 channel x error interrupt (m=4*0+0)',
                        'Set when error interrupt enabled and raised by FIFO instance 2 channel x.',
                        '0B No error interrupt occurred; 1B Error interrupt was raised'),
    'TOM_M0_CHx_IRQ': ('TOMm channel x interrupt (m=2*k+0)',
                       'This bit is only set when the interrupt is enabled in the interrupt enable register of '
                       'the corresponding sub-module. OR function of TOM_CCU0TCx_IRQ or TOM_CCU1TCx_IRQ of '
                       'TOM instance 0 channel x.',
                       '0B No interrupt occurred; 1B Interrupt was raised'),
    'TOM_M1_CHx_IRQ': ('TOMm channel x interrupt (m=2*k+1)',
                       'OR function of TOM_CCU0TCx_IRQ or TOM_CCU1TCx_IRQ of TOM instance 1 channel x.',
                       '0B No interrupt occurred; 1B Interrupt was raised'),
    'ATOM_M0_CHx_IRQ': ('ATOMm channel x interrupt (m=4*k+0)',
                        'This bit is only set when the interrupt is enabled in the interrupt enable register '
                        'of the corresponding sub-module.',
                        '0B No interrupt occurred; 1B Interrupt was raised'),
    'ATOM_M1_CHx_IRQ': ('ATOMm channel x interrupt (m=4*k+1)',
                        'Set when interrupt enabled and raised by ATOM instance 1 channel x.',
                        '0B No interrupt occurred; 1B Interrupt was raised'),
    'ATOM_M2_CHx_IRQ': ('ATOMm channel x interrupt (m=4*k+2)',
                        'Set when interrupt enabled and raised by ATOM instance 2 channel x.',
                        '0B No interrupt occurred; 1B Interrupt was raised'),
    'ATOM_M3_CHx_IRQ': ('ATOMm channel x interrupt (m=4*k+3)',
                        'Set when interrupt enabled and raised by ATOM instance 3 channel x.',
                        '0B No interrupt occurred; 1B Interrupt was raised'),
}
NEW_REGS = [
    ('ICM_IRQG_PSM_0_CI', 'ICM Interrupt Group PSM 0 for Channel Interrupt Information of FIFO0/1/2',
     '000760H', 787, 'ICM中断集中', '0000 0000H',
     [('PSM_M0_CHx_IRQ (x=0-7)', 'x', 'r'), ('PSM_M1_CHx_IRQ (x=0-7)', 'x+8', 'r'),
      ('PSM_M2_CHx_IRQ (x=0-7)', 'x+16', 'r')]),
    ('ICM_IRQG_PSM_0_CEI', 'ICM Interrupt Group PSM 0 for Channel Error Interrupt Information of FIFO0/1/2',
     '0006A4H', 788, 'ICM中断集中', '0000 0000H',
     [('PSM_M0_CHx_EIRQ (x=0-7)', 'x', 'r'), ('PSM_M1_CHx_EIRQ (x=0-7)', 'x+8', 'r'),
      ('PSM_M2_CHx_EIRQ (x=0-7)', 'x+16', 'r')]),
    ('ICM_IRQG_TOM_k_CI', 'ICM Interrupt Group TOM k for Channel Interrupt Information of TOMm',
     '0007A0H+k*4', 789, 'ICM中断集中', '0000 0000H',
     [('TOM_M0_CHx_IRQ (x=0-15)', 'x', 'r'), ('TOM_M1_CHx_IRQ (x=0-15)', 'x+16', 'r')]),
    ('ICM_IRQG_ATOM_k_CI', 'ICM Interrupt Group ATOM k for Channel Interrupt Information of ATOMm',
     '000790H+k*4', 790, 'ICM中断集中', '0000 0000H',
     [('ATOM_M0_CHx_IRQ (x=0-15)', 'x', 'r'), ('ATOM_M1_CHx_IRQ (x=0-15)', 'x+8', 'r'),
      ('ATOM_M2_CHx_IRQ (x=0-15)', 'x+16', 'r'), ('ATOM_M3_CHx_IRQ (x=0-15)', 'x+24', 'r')]),
]
ins_at = max(i for i, r in enumerate(ff) if r['reg'] == 'ICM_IRQG_CLS_k_MEI') + 1
add = []
for name, long_name, off, page, cat, reset, flds in NEW_REGS:
    for fld, bits, typ in flds:
        d, cd, cg = DESK[fld.split(' (')[0]]
        add.append(dict(reg=name, field=fld, bits=bits, type=typ,
                        desc_en='%s %s' % (d, cd), coding_en=cg))
    rr.append(dict(name=name, cond='None', offset=off, reset=reset,
                   long_name=long_name, page=page, fields=[]))
    mt.append(dict(name=name, long_name=long_name, cat=cat, offset=off, page=page,
                   cond='None', nfields=str(len(flds)), shared_with='None'))
ff = ff[:ins_at] + add + ff[ins_at:]
print('新增 ICM 寄存器: 4 个, 字段', len(add))

# CLS_CLK_CFG 补字段 + ACCEN1 补字段（克隆 ACCEN0 行）
acc0 = next(r for r in ff if r['reg'] == 'ACCEN0')
cls_row = dict(reg='CLS_CLK_CFG', field='CLSc_CLK_DIV (c=0-11)', bits='2*c+1:2*c', type='rw',
               desc_en='Cluster c Clock Divider This bit is only writable if bit field RF_PROT of '
                       'register GTM_CTRL is cleared.',
               coding_en='00B Cluster c is disabled; 01B Cluster c enabled without divider; '
                         '10B Cluster c enabled with divider; 11B Reserved')
acc1_row = dict(acc0)
acc1_row.update(reg='ACCEN1',
                desc_en='Access Enable for Master TAG ID n Controls write access for transactions with '
                        'the on chip bus master TAG ID 100000B to 111111B. ENn maps TAG ID 100000B+n.',
                coding_en='0B Write access will not be executed; 1B Write access will be executed')
mon_row = dict(reg='MON_STATUS', field='CMP_ERR', bits='16', type='r',
               desc_en='Error detected at CMP This bit will be readable only. Bit is set when the '
                       'corresponding unit reports an error.',
               coding_en='')
top_anchor = max(i for i, r in enumerate(ff)
                 if next((m for m in mt if m['name'] == r['reg']), {}).get('cat') == 'TOP顶层') + 1
ff = ff[:top_anchor] + [cls_row, acc1_row] + ff[top_anchor:]
mon_at = max(i for i, r in enumerate(ff) if r['reg'] == 'MON_STATUS') + 1
ff = ff[:mon_at] + [mon_row] + ff[mon_at:]
rr_m = {r['name']: r for r in rr}
rr_m['CLS_CLK_CFG']['reset'] = '00AA AAAAH'
rr_m['ACCEN1']['reset'] = 'FFFF FFFFH'
rr_m['ACCEN1']['offset'] = '09FD14H'
rr_m['ACCEN1']['page'] = 816
print('补 CLS_CLK_CFG / ACCEN1 / CMP_ERR')

# ---------- 5. EVADC 双变体重序 ----------
for reg in ('GxCEFLAG', 'GxCEFCLR'):
    idx = [i for i, r in enumerate(ev) if r['reg'] == reg]
    rows = sorted((ev[i] for i in idx), key=lambda r: r['field'])  # (0-15) 排前
    for i, row in zip(idx, rows):
        ev[i] = row
print('EVADC GxCEFLAG/GxCEFCLR 重序完成')

json.dump(ff, open(FF, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
json.dump(ev, open(EV, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
json.dump(rr, open(RR, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
json.dump(mt, open(MT, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
print('总数: GTM字段 %d, 寄存器 %d' % (len(ff), len(rr)))
