# -*- coding: utf-8 -*-
"""GTM 字段描述自动翻译规则库。
gtm_auto(field, desc_en) -> 中文翻译或 None（未命中）。
优先级：gtm_trans_batches 的人工字典 > 本规则库 > 原文回退。
规则按序尝试，第一条命中即返回。
"""
import re

def gtm_auto(field, d):
    t = re.sub(r'\s+', ' ', d).strip()
    if not t:
        return None
    # ---- 通用高频 ----
    if m := re.match(r'^Not used( Note: Not used in this mode\.)?$', t):
        return '未使用（注：在此模式下未使用）'
    if re.match(r'^Not used', t):
        return '未使用。' + _rest(t, 'Not used')
    if m := re.match(r'^Reserved( Read as zero, should(n|t) be written as zero\.?)?', t):
        return '保留。读为零，应写零。'
    if re.match(r'^Reserved Read as 0', t):
        return '保留。读为 0，应写 0。'
    if m := re.match(r'^Reserved(.*)$', t):
        return '保留。' + _p(t[len('Reserved'):].strip())
    if m := re.match(r'^IRQ mode selection( The interrupt modes are described in Section [\d.]+)?$', t):
        return '中断模式选择（中断模式见手册 28.4.5 节）'
    if m := re.match(r'^Coding see bit (\d+)\.?$', t):
        return f'编码见第 {m.group(1)} 位。'
    if m := re.match(r'^Coding see bitfield (\w+)', t):
        return f'编码见位域 {m.group(1)}。'
    if m := re.match(r'^See bit (\d+)( and bit (\d+))?\.?$', t):
        extra = f' 和第 {m.group(3)} 位' if m.group(3) else ''
        return f'见第 {m.group(1)} 位{extra}。'
    if m := re.match(r'^See bitfield (\w+)\.?$', t):
        return f'见位域 {m.group(1)}。'
    if m := re.match(r'^(\w+) interrupt enable$', t):
        return f'{_n(m.group(1))}中断使能'
    if m := re.match(r'^(\S+) error interrupt enable$', t):
        return f'{m.group(1)}错误中断使能'
    if m := re.match(r'^(\S+) shared sub-module interrupt.*$', t):
        return f'{m.group(1)} 共享子模块中断。' + _p(re.sub(r'^\S+ shared sub-module interrupt', '', t))
    if m := re.match(r'^Missing (\S+) interrupt$', t):
        return f'缺少 {m.group(1)} 中断'
    if m := re.match(r'^(\w+) interrupt$', t):
        return f'{_n(m.group(1))}中断'
    # ---- 使能/禁用/选择类 ----
    if m := re.match(r'^Enable (\w+.*?)( interrupt)?$', t):
        pass
    if m := re.match(r'^(\S+) (?:clock| Clock) enable$', t):
        return f'{m.group(1)} 时钟使能'
    if m := re.match(r'^Channel (\w+) enable$', t):
        return f'通道 {m.group(1)} 使能'
    if m := re.match(r'^(.*?) enable bit$', t):
        return f'{_n(m.group(1))}使能位'
    if m := re.match(r'^(.*?) disable bit$', t):
        return f'{_n(m.group(1))}禁用位'
    if m := re.match(r'^Enable (?:of )?(.*)$', t):
        return f'{_n(m.group(1))}使能'
    if m := re.match(r'^Disable (.*)$', t):
        return f'禁用{_n(m.group(1))}'
    if m := re.match(r'^(\S+) select(?:ion)?$', t):
        return f'{_n(m.group(1))}选择'
    if m := re.match(r'^(.*) select(?:ion)? bit$', t):
        return f'{_n(m.group(1))}选择位'
    if m := re.match(r'^(.*) selection$', t):
        return f'{_n(m.group(1))}选择'
    if m := re.match(r'^Select(?:s)? (.*)$', t):
        return f'选择{_p(m.group(1))}'
    # ---- 读/镜像/状态类 ----
    if m := re.match(r'^Mirror (?:of )?(?:the )?(.*)$', t):
        return f'{_n(m.group(1))}的镜像'
    if m := re.match(r'^Shadow register for (.*)$', t):
        return f'{_n(m.group(1))}的影子寄存器'
    if m := re.match(r'^Extension of bit field (\w+)(?: Details described in \1 bit field of register (\S+))?\.?$', t):
        return f'位域 {m.group(1)} 的扩展（详见寄存器 {m.group(2) or "同前"} 的 {m.group(1)} 位域说明）'
    if m := re.match(r'^Force Interrupt (\w+)(?: by software)?(.*)$', t):
        return f'软件强制产生 {m.group(1)} 中断。' + _p(m.group(2))
    # ---- 复位/清除 ----
    if m := re.match(r'^(\S+) reset bit$', t):
        return f'{_n(m.group(1))}复位位'
    if m := re.match(r'^Reset (.*)$', t):
        return f'复位{_p(m.group(1))}'
    if m := re.match(r'^Clear (.*)$', t):
        return f'清除{_p(m.group(1))}'
    # ---- 值/计数类 ----
    if m := re.match(r'^(?:Current )?(?:counter|Counter) value.*$', t):
        return '计数器当前值。'
    if m := re.match(r'^(\S+) value$', t):
        return f'{_n(m.group(1))}值'
    if m := re.match(r'^Number of (.*)$', t):
        return f'{_p(m.group(1))}的数量'
    # ---- 中断通知/使能位描述模式（GTM_IRQ 类） ----
    if m := re.match(r'^(\S+) (?:occurred|detected|event|flag).*$', t):
        return f'{m.group(1)} 事件标志。' + _p(t)
    return None

def _n(s):
    """名词短语粗译：常见术语替换。"""
    s = s.strip()
    rep = {
        'interrupt': '中断', 'Interrupt': '中断', 'clock': '时钟', 'Clock': '时钟',
        'channel': '通道', 'Channel': '通道', 'output': '输出', 'Output': '输出',
        'input': '输入', 'Input': '输入', 'counter': '计数器', 'Counter': '计数器',
        'trigger': '触发', 'Trigger': '触发', 'module': '模块', 'Module': '模块',
        'register': '寄存器', 'Register': '寄存器', 'mode': '模式', 'Mode': '模式',
        'timeout': '超时', 'error': '错误', 'Error': '错误', 'status': '状态',
        'signal': '信号', 'Signal': '信号', 'value': '值', 'filter': '滤波',
        'dead time': '死区', 'ARU': 'ARU', 'data': '数据',
    }
    for k, v in rep.items():
        s = re.sub(r'\b' + k + r'\b', v, s)
    return s + ' '

def _p(s):
    """尾巴句子粗译（括注说明），无规则则返回空——避免机翻噪音。"""
    if not s:
        return ''
    return ''
