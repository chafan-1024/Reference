# -*- coding: utf-8 -*-
"""GTM 翻译批次15：规则引擎补漏（DTM/MON/MAP/MCFG/AFD/ICM/DPLL 常见模式）
+ 章节过渡噪音 SKIP 清单。
"""
import os, re, json

_SKIP = []       # (reg, field) 应从数据中删除的章节过渡噪音
_CN15 = {}

try:
    _HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    _rows = json.load(open(os.path.join(_HERE, 'gtm_fields_flat.json'), encoding='utf-8'))
except OSError:
    _rows = []

# ---- 章节过渡噪音：TOMi_CHx_IRQ_MODE 混入的 ATOM 前瞻字段等 ----
_NOISE_FIELDS = {'ARU_EN', 'ACB0', 'ACB10', 'ACB42', 'CMP_CTRL', 'EUPM', 'WR_REQ',
                 'TRIGOUT', 'SL', 'FREEZE', 'MODE', 'ACBI', 'ACBO', 'DV', 'DR', 'WRF'}
for r in _rows:
    if r['reg'] == 'TOMi_CHx_IRQ_MODE' and r['field'] in _NOISE_FIELDS:
        _SKIP.append((r['reg'], r['field']))
    # DTM CH_SR 真实字段仅 SL*_SR_SR（DATA 等其余为串表噪音，已在 fix_data.py 清理）
    if r['reg'] == 'CDTMi_DTMj_CH_SR' and not r['field'].startswith('SL'):
        _SKIP.append((r['reg'], r['field']))

# ---- 规则表 ----
_RULES = [
    (r'^Polarity on output (\d) channel (\d)', '通道\\2 输出\\1 的极性'),
    (r'^Output (\d) control channel (\d)', '通道\\2 的输出\\1 控制'),
    (r'^Signal level on output (\d) channel (\d)', '通道\\2 输出\\1 的信号电平'),
    (r'^Dead time path enable on output (\d) channel (\d)', '通道\\2 输出\\1 的死区路径使能'),
    (r'^Output (\d) select channel (\d)', '通道\\2 的输出\\1 选择'),
    (r'^Input (\d) select channel (\d)', '通道\\2 的输入\\1 选择'),
    (r'^Output (\d) function channel (\d)', '通道\\2 的输出\\1 功能'),
    (r'^Shift enable channel (\d)', '通道\\1 的移位使能'),
    (r'^Swap outputs (.*)$', '交换输出\\1'),
    (r'^Cross dead time enable on channels (\d) and (\d)', '通道\\1 与\\2 的交叉死区使能'),
    (r'^Combinational input invert channel (\d)', '通道\\1 的组合输入反相'),
    (r'^Combinational input select channel (\d)', '通道\\1 的组合输入选择'),
    (r'^Input selection for dead time / edge trigger generation', '死区/边沿触发生成的输入选择'),
    (r'^Input selection combinational logic path', '组合逻辑路径的输入选择'),
    (r'^Activity of check performed in module (MCS ?\d*) at channel x', '模块\\1 对通道 x 执行检查的活动指示'),
    (r'^(\S+) activity$', '\\1 活动指示'),
    (r'^Number of (.*)$', '\\1 的数量'),
    (r'^(.*) value$', '\\1 值'),
    (r'^(.*) Value$', '\\1 值'),
    (r'^Value of (.*)$', '\\1 的值'),
    (r'^(\S+) interrupt$', '\\1 中断'),
    (r'^Read (.*)$', '读\\1'),
    (r'^Write (.*)$', '写\\1'),
    (r'^Trigger (.*)$', '触发\\1'),
    (r'^Enable (.*)$', '使能\\1'),
    (r'^Disable (.*)$', '禁用\\1'),
    (r'^Select (.*)$', '选择\\1'),
    (r'^Reload value for (.*)$', '\\1 的重载值'),
    (r'^Set (.*)$', '置位\\1'),
]

def _apply(desc):
    t = re.sub(r'\s+', ' ', desc).strip()
    for pat, rep in _RULES:
        m = re.match(pat, t)
        if m:
            out = m.expand(rep.replace('\\1', '\\g<1>').replace('\\2', '\\g<2>')) if ('\\1' in rep or '\\2' in rep) else rep
            return out
    return None

try:
    for r in _rows:
        if (r['reg'], r['field']) in _CN12 if False else False:
            continue
        if r['reg'].startswith(('CDTM', 'DTM', 'MON_', 'MAP_', 'MCFG_', 'AFD', 'ICM_', 'DPLL')):
            cn = _apply(r['desc_en'])
            if cn:
                if r['reg'].startswith('DPLL') and cn.endswith('值'):
                    pass  # 保守：DPLL 的 value 类也接受
                cds = []
                for line in r['coding_en']:
                    m = re.match(r'^([01]B|[0-9A-F]+H)\s+(.*)$', line)
                    if m:
                        v, txt = m.group(1), m.group(2)
                        if 'No action' in txt:
                            txt = '无动作'
                        elif 'No interrupt' in txt:
                            txt = '无中断发生'
                        elif 'Interrupt was raised' in txt:
                            txt = '相应子模块发出了中断'
                        elif 'Reserved' in txt:
                            txt = '保留'
                        elif 'selected' in txt:
                            txt = '选择 ' + txt.replace(' selected', '')
                        cds.append('%s = %s' % (v, txt))
                _CN15[(r['reg'], r['field'])] = (cn, chr(10).join(cds))
except Exception:
    pass

CN15 = _CN15
