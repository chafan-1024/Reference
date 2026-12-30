# -*- coding: utf-8 -*-
"""GTM 翻译批次12：ICM 中断集中模块（生成式，基于字段描述模式）。"""
import json, os, re

_CN12 = {}
_HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
try:
    _rows = json.load(open(os.path.join(_HERE, 'gtm_fields_flat.json'), encoding='utf-8'))
except OSError:
    _rows = []

# 信号短语词表（ICM 字段描述主语的常用译法）
_PHRASE = {
    'ARU_NEW_DATA1': 'ARU_NEW_DATA1', 'AEI_IRQ': 'AEI',
    'DPLL_DCGI': 'TRIGGER 方向变化检测', 'DPLL_EDI': 'DPLL 使能/禁用（DPLL_PDI 或 DPLL_PEI）',
    'DPLL_TINI': '检测到 TRIGGER 最小保持时间 (THMI) 违例', 'DPLL_TAXI': '检测到 TRIGGER 最大保持时间 (THMA) 违例',
    'DPLL_SISI': '检测到 STATE 非斜坡', 'DPLL_TISI': '检测到 TRIGGER 非斜坡',
    'DPLL_SASI': '检测到 STATE 有效斜坡', 'DPLL_TASI': 'NTI_CNT 为零时检测到 TRIGGER 有效斜坡',
    'DPLL_PWI': 'TRIGGER 的合理性窗口 (PVT) 违例', 'DPLL_W2I': '对 RAM 区域 2 的写访问',
    'DPLL_W1I': '对 RAM 区域 1b 或 1c 的写访问', 'DPLL_GL1I': 'SUB_INC1 获得锁定',
    'DPLL_LL1I': 'SUB_INC1 失去锁定', 'DPLL_EI': '错误中断', 'DPLL_GL2I': 'SUB_INC2 获得锁定',
    'DPLL_LL2I': 'SUB_INC2 失去锁定', 'DPLL_CDTI': 'DPLL 触发时长计算中断',
    'DPLL_CDSI': 'DPLL 状态时长计算中断', 'DPLL_TORI': 'DPLL 时长计算（触发过调）中断',
    'DPLL_SORI': 'DPLL 时长计算（状态过调）中断', 'GTM_EIRQ': 'AEI 错误中断请求',
    'BRC_EIRQ': 'BRC 错误中断', 'TBU_TS0_IRQ': 'TBU_TS0 中断', 'TBU_TS1_IRQ': 'TBU_TS1 中断',
    'TBU_TS2_IRQ': 'TBU_TS2 中断', 'TBU_TS3_IRQ': 'TBU_TS3 中断',
    'MCS_CS0_IRQ': 'MCS0 片选中断', 'MCS_TARG_IRQ': 'MCS 目标中断',
    'MCS_PID_IRQ': 'MCS 外设标识中断', 'SPE_RCMP_EIRQ': 'SPE_RCMP 错误中断',
    'TIM_NEWVALx': 'TIM_NEWVALx', 'MON_BYP': 'MON 旁路',
}

def _signal_cn(desc):
    """从描述首句提取信号主语并给出中文短语；未命中返回 None。"""
    base = desc.split(' Bit coding')[0]
    m = re.match(r'^([A-Za-z0-9_]+)(?:_I?IRQ)? interrupt', base)
    if m:
        sig = m.group(1).rstrip('_I')
        for k, v in _PHRASE.items():
            if sig.startswith(k) or k.startswith(sig):
                return v
        return None
    return None

def _cd_cn(coding):
    out = []
    for line in coding:
        m = re.match(r'^([01]B)\s+(.*)$', line)
        if m:
            v, txt = m.group(1), m.group(2)
            if 'No interrupt' in txt:
                out.append('%s = 无中断发生' % v)
            elif 'Interrupt was raised' in txt:
                out.append('%s = 相应子模块发出了中断' % v)
            else:
                out.append('%s = %s' % (v, txt))
    return chr(10).join(out)

for r in _rows:
    reg, f, d = r['reg'], r['field'], r['desc_en']
    if not reg.startswith('ICM_'):
        continue
    cn = None
    if 'Set this bit represents an OR function' in d:
        # OR 汇总型：主语 = 描述第一个分句
        subj = d.split(' Set this bit')[0]
        m = re.match(r'^(.*?)(?: shared sub-module| channel x shared| channel x)?(?: interrupt)?(?: register of the corresponding sub-module)?$', subj)
        cn = subj + '。置位表示多个中断源的“或”功能。'
    else:
        m = re.match(r'^([A-Za-z0-9_]+) interrupt( Bit coding see bit (\d+)\.)?', d)
        if m:
            sig = m.group(1)
            phr = None
            for k, v in _PHRASE.items():
                if sig.startswith(k):
                    phr = v
                    break
            if phr is None:
                phr = sig
            cn = phr + '中断' + ('（编码见位 %s）' % m.group(3) if m.group(3) else '')
    if cn:
        _CN12[(reg, f)] = (cn, _cd_cn(r['coding_en']))

CN12 = _CN12
