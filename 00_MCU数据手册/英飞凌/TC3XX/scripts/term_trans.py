# -*- coding: utf-8 -*-
"""EN→CN 规则翻译引擎：取值编码(coding)与字段描述(desc)兜底翻译。
层次：整句词典 → 模式规则 → 短语表 → 词形还原词表；信号名/寄存器名保留英文。
"""
import re

CJK = re.compile(r'[\u4e00-\u9fff]')
_SIG = re.compile(r'[A-Z][A-Za-z0-9]*(?:_[A-Za-z0-9\[\]]+)+|^[A-Z]{2,}$|\b[A-Z]{2,}[0-9]*\b')

# ---------------- 整句词典（编码行） ----------------
SENT = {
    'No interrupt occurred': '无中断发生',
    'Interrupt was raised by the corresponding sub-module': '中断由对应子模块产生',
    'No error interrupt occurred': '无错误中断发生',
    'Error interrupt was raised by the corresponding sub-module': '错误中断由对应子模块产生',
    'No interrupt triggering': '无中断触发',
    'No action': '无动作',
    'Do nothing': '无动作',
    'no change': '无变化',
    'Enable interrupt, interrupt is visible outside GTM': '使能中断，中断对GTM外部可见',
    'Disable interrupt, interrupt is not visible outside GTM': '禁用中断，中断对GTM外部不可见',
    'Enable error interrupt, interrupt is visible outside GTM': '使能错误中断，中断对GTM外部可见',
    'Enable error interrupt, error interrupt is visible outside GTM': '使能错误中断，错误中断对GTM外部可见',
    'Corresponding bit in status register will not be forced': '状态寄存器中的对应位不被强制',
    'Corresponding bit in status register will be forced': '状态寄存器中的对应位被强制',
    'Output signal not inverted': '输出信号不反相',
    'Output signal inverted': '输出信号反相',
    'Functional output': '功能输出',
    'Dead time path enabled': '死区路径使能',
    'Dead time path disabled': '死区路径禁用',
    'Inverse dead time signal selected': '选择反相死区信号',
    'Outputs not swapped': '输出不交换',
    'Outputs swapped': '输出交换',
    'Reserved': '保留',
    'Disconnected': '未连接',
    'Level mode': '电平模式',
    'Pulse mode': '脉冲模式',
    'Pulse-Notify mode': '脉冲-通知模式',
    'Single-Pulse mode': '单脉冲模式',
    'No trigger request': '无触发请求',
    'Set trigger request': '置位触发请求',
    'Input line enabled': '输入线使能',
    'The respective device is active': '对应器件处于活动状态',
    'Enabled': '已使能',
    'Disabled': '已禁用',
    'Normal operation': '正常工作',
    'Change state to 0': '状态改为0',
    'Change state to 1': '状态改为1',
    'Same as 0b00': '同 0b00',
    'Do not invert input': '输入不反相',
    'Invert input': '输入反相',
    'The corresponding action is not enabled': '对应动作未使能',
    'The corresponding action is enabled': '对应动作已使能',
    'The corresponding AENx bit is not writeable': '对应 AENx 位不可写',
    'The corresponding AENx bit is writeable': '对应 AENx 位可写',
    'The RAM write access interrupt is not enabled': 'RAM写访问中断未使能',
    'A kernel reset was requested': '已请求内核复位',
    'No kernel reset was requested': '未请求内核复位',
    'A kernel reset was executed': '内核复位已执行',
    'No kernel reset was executed': '内核复位未执行',
    'No modification of current state': '不修改当前状态',
    'No precharge': '不预充电',
    'The pull-down diagnostics device is active': '下拉诊断器件处于活动状态',
    'The pull-up diagnostics device is active': '上拉诊断器件处于活动状态',
    'All diagnostic pull devices are disconnected': '所有诊断上下拉器件均断开',
    'Standard conversion': '标准转换',
    'Nominal sample timing': '标称采样时序',
    'TBU_TS0 selected': '选择 TBU_TS0',
    'TBU_TS1 selected': '选择 TBU_TS1',
    'TBU_TS2 selected': '选择 TBU_TS2',
    'TBU_TS3 selected': '选择 TBU_TS3',
    'Reset channel x': '复位通道x',
    'Signal edge_trigg is selected': '选择 edge_trigg 信号',
    'SPE disabled': 'SPE 禁用',
    'SPE enabled': 'SPE 使能',
    'SPE Input is disabled': 'SPE 输入禁用',
    'SPE Input is enabled': 'SPE 输入使能',
    'Fast Shutoff mode disabled': '快速关断模式禁用',
    'Fast Shutoff mode enabled': '快速关断模式使能',
    'No slope of TRIGGER will be used': '不使用 TRIGGER 斜沿',
    'No input signal of TRIGGER will be used': '不使用 TRIGGER 输入信号',
    'No slope of STATE will be used': '不使用 STATE 斜沿',
    'No input signal of STATE will be used': '不使用 STATE 输入信号',
    'Low high slope will be used as active slope': '低→高斜沿作为有效斜沿',
    'High low slope will be used as active slope': '高→低斜沿作为有效斜沿',
    'Both slopes will be used as active slopes': '两个斜沿均作为有效斜沿',
    'Read as zero, shall be written as zero': '读为0，应写0',
    'Read as 0, shall be written with 0': '读为0，应写0',
    'Trigger Set TS16_IOS (Table 174)': '触发集 TS16_IOS（表174）',
    'No Trigger Set selected': '未选择触发集',
    'Free running counter mode': '自由运行计数器模式',
    'Fast Shutoff Level for TOM channel 0 to 7': 'TOM 通道0~7 的快速关断电平',
    'RAM0 memory is accessed': '访问 RAM0 存储器',
    'Register TRIGOUTx/INTOUTx is accessed': '访问寄存器 TRIGOUTx/INTOUTx',
    'RAM0 memory is read': '读取 RAM0 存储器',
    'Register DATAINx is read': '读取寄存器 DATAINx',
    'Register DATAINx[11:0] is read': '读取寄存器 DATAINx[11:0]',
    'MCS_STATx[11:0] is read': '读取 MCS_STATx[11:0]',
    'Observe: If timeout_counter=0 the address and rw signal is latched': '注意：若 timeout_counter=0，锁存地址与 rw 信号',
}


SENT.update({
    'No buffer overflow occurred': '未发生缓冲区溢出',
    'Buffer overflow occurred': '发生缓冲区溢出',
    'FIFO ports have higher access priority than AEI-IF': 'FIFO 端口访问优先级高于 AEI-IF',
    'AEI-IF has higher access priority than FIFO ports': 'AEI-IF 访问优先级高于 FIFO 端口',
    'Execute FIFO flush (bit is automatically cleared after flush)': '执行 FIFO 冲洗（该位在冲洗后自动清零）',
    'Transfer low word (ARU bits 23:0) from/to FIFO': '在 FIFO 与 ARU 间传输低字（ARU 位23:0）',
    'Transfer high word (ARU bits 47:24) from/to FIFO': '在 FIFO 与 ARU 间传输高字（ARU 位47:24）',
    'Transfer both words from/to FIFO': '传输低字与高字两个字',
    'Module is suspended': '模块已挂起',
    'Full access to registers': '完全访问寄存器',
    'No precharge, the sampling capacitor keeps the current charge': '不预充电，采样电容保持当前电荷',
    'No post-calibration': '无后校准',
    'No synchronization': '无同步',
    'Clear bit EV': '清除 EV 位',
    'No valid queue entry': '无有效队列项',
    'No activity': '无活动',
    'Queue currently active': '队列当前活动',
    'No valid entries (queue is empty)': '无有效项（队列为空）',
    'There are valid entries in the queue (see FILL)': '队列中有有效项（见 FILL）',
    'Invalid byte addressing of MCS bus master access': 'MCS 总线主机访问的字节寻址无效',
    'Illegal module access of MCS bus master access': 'MCS 总线主机访问属非法模块访问',
    'Invalid MCS bus master access to an unsupported address': 'MCS 总线主机访问了不支持的地址',
    'One ARU port available': '有 1 个 ARU 端口可用',
    'Automatic control: voltage range is controlled by the power supply': '自动控制：电压范围由电源控制',
    'Initiate the start-up calibration phase': '启动校准阶段（见 GxARBCFG 位指示）',
})

# ---------------- 模式规则（编码行） ----------------

RULES = [
    (re.compile(r"Stream (\d+)\s*(?:is )?mapped to FIFO buffer (\d+)"), r'流\1 映射到 FIFO 缓冲区\2'),
    (re.compile(r"There are (\d+) valid entries in the queue"), r'队列中有 \1 个有效项'),
    (re.compile(r'max\.\.frequency'), '最高频率'),
    (re.compile(r"Select shared service request line (\d+)"), r'选择共享服务请求线\1'),
    (re.compile(r"Select service request line (\d+) of group x"), r'选择组x的服务请求线\1'),
    (re.compile(r"Precharge for (\d+) clock cycles"), r'预充电 \1 个时钟周期'),
    (re.compile(r"Noise reduction conversion level (\d+), (\d+) additional conversion step"), r'降噪转换级别\1（额外 \2 个转换步）'),
    (re.compile(r"Assert corresponding field in ([A-Z][A-Za-z0-9_\[\]]+) register"), r'置位 \1 寄存器中的对应域'),
    (re.compile(r"([A-Z][A-Za-z0-9_]+) interrupt was raised by the corresponding sub-module"), r'\1 中断由对应子模块产生'),
    (re.compile(r"([A-Z][A-Za-z0-9_]+) channel (\w+) interrupt$"), r'\1 通道\2 中断'),
    (re.compile(r"trigger ([A-Za-z0-9_]+) is cleared"), r'清除挂起的 \1 触发'),
    (re.compile(r"([A-Za-z0-9_]+) is set$"), r'置位 \1'),
    (re.compile(r"Pending ([a-z ]+) is cleared"), r'清除挂起的\1'),
    (re.compile(r"Don.t care, bits 1:0 (?:of register [A-Z0-9_]+ )?will not be change(?:d)?(?: on an update trigger)?\s*/\s*(.*)"),
     lambda m: '无关：位1:0不变 / ' + (SENT.get(m.group(1).strip()) or trans_words(m.group(1)))),
    (re.compile(r"Disable( [\w /&]+)? / --"), lambda m: '禁用' + trans_words(m.group(1) or '') + ' / --'),
    (re.compile(r"Enable( [\w /&]+)? / --"), lambda m: '使能' + trans_words(m.group(1) or '') + ' / --'),
]

# ---------------- 短语表（最长优先） ----------------
PHRASES = [
    ('was raised by the corresponding sub-module', '由对应子模块产生'),
    ('raised by the corresponding sub-module', '由对应子模块产生'),
    ('the corresponding sub-module', '对应子模块'),
    ('sub-module', '子模块'),
    ('interrupt request', '中断请求'),
    ('error interrupt', '错误中断'),
    ('interrupt is visible outside GTM', '中断对GTM外部可见'),
    ('interrupt is not visible outside GTM', '中断对GTM外部不可见'),
    ('is only writable if', '仅当以下条件时可写'),
    ('service request line', '服务请求线'),
    ('update trigger', '更新触发'),
    ('force update', '强制更新'),
    ('internal trigger', '内部触发'),
    ('external trigger', '外部触发'),
    ('compare match', '比较匹配'),
    ('output register', '输出寄存器'),
    ('output signal', '输出信号'),
    ('SR flip-flop', 'SR锁存器'),
    ('on an enable event', '在使能事件时'),
    ('on a disable event', '在禁用事件时'),
    ('dead time', '死区'),
    ('clock cycles', '个时钟周期'),
    ('clock source', '时钟源'),
    ('value 00 or 11', '值 00 或 11'),
    ('values 00 and 11', '值 00 与 11'),
    ('current state', '当前状态'),
    ('current value', '当前值'),
    ('reset values', '复位值'),
    ('reset value', '复位值'),
    ('software reset', '软件复位'),
    ('channel operation', '通道操作'),
    ('input source', '输入源'),
    ('input level', '输入电平'),
    ('input signal', '输入信号'),
    ('input selection', '输入选择'),
    ('port pad', '端口引脚'),
    ('on-chip module', '片上模块'),
    ('bit field', '位域'),
    ('bit SL', 'SL 位'),
    ('field width', '位域宽度'),
    ('depends on', '取决于'),
    ('number of', '…的数量'),
    ('is used as', '被用作'),
    ('will be reset', '将被复位'),
    ('will be ignored', '将被忽略'),
    ('is stopped', '被停止'),
    ('is selected', '被选择'),
    ('is enabled', '已使能'),
    ('is disabled', '已禁用'),
    ('is set to', '被置为'),
    ('is set', '被置位'),
    ('starts counting', '开始计数'),
    ('counting from', '从…计数'),
    ('always ignored', '总是被忽略'),
    ('always result in', '总是得到'),
    ('read access', '读访问'),
    ('write access', '写访问'),
    ('write protected', '写保护'),
    ('diagnostics', '诊断'),
    ('pull-down', '下拉'),
    ('pull-up', '上拉'),
    ('conversion', '转换'),
    ('sample timing', '采样时序'),
    ('sample phase', '采样相位'),
    ('spread sample', '扩展采样'),
    ('noise reduction', '降噪'),
    ('additional', '额外'),
    ('connected', '已连接'),
    ('disconnected', '断开'),
    ('inverted', '反相'),
    ('selected', '已选择'),
    ('trigger', '触发'),
    ('counter', '计数器'),
    ('channel', '通道'),
    ('register', '寄存器'),
    ('enabled', '使能'),
    ('disabled', '禁用'),
    ('interrupt', '中断'),
    ('request', '请求'),
    ('output', '输出'),
    ('input', '输入'),
    ('selection', '选择'),
    ('immediately', '立即'),
    ('possible', '可能'),
    ('values', '值'),
    ('value', '值'),
    ('source', '源'),
    ('signal', '信号'),
    ('clock', '时钟'),
    ('state', '状态'),
    ('mode', '模式'),
    ('level', '电平'),
    ('slope', '斜沿'),
    ('reset', '复位'),
    ('update', '更新'),
    ('enable', '使能'),
    ('disable', '禁用'),
    ('event', '事件'),
    ('group', '组'),
    ('shared', '共享'),
    ('number', '数量'),
    ('please note', '请注意'),
]

# ---------------- 词形还原词表 ----------------
WORDS = {
    'counting': '计数', 'counter': '计数器', 'counters': '计数器',
    'starts': '启动', 'start': '启动', 'started': '启动',
    'stopped': '停止', 'stop': '停止', 'stops': '停止',
    'performing': '执行', 'performed': '执行', 'performs': '执行',
    'modified': '修改', 'modification': '修改', 'modifies': '修改',
    'defined': '定义', 'defines': '定义', 'defining': '定义',
    'derived': '源自', 'deriving': '源自',
    'writing': '写入', 'written': '写入', 'write': '写',
    'reading': '读取', 'read': '读取',
    'protected': '受保护', 'protects': '保护', 'protect': '保护',
    'resulting': '得到', 'results': '得到', 'result': '结果',
    'indicating': '指示', 'indicates': '指示', 'indicated': '指示',
    'implemented': '已实现', 'implements': '实现',
    'representing': '表示', 'represents': '表示',
    'depends': '取决于', 'depending': '取决于',
    'within': '之内', 'with': '用',
    'shall': '应', 'should': '应', 'will': '将', 'would': '将',
    'operation': '操作', 'operations': '操作', 'operating': '工作',
    'functional': '功能性',
    'configurable': '可配置', 'configured': '已配置', 'configuration': '配置',
    'internal': '内部', 'external': '外部',
    'immediate': '立即',
    'following': '以下', 'follows': '如下',
    'presents': '呈现', 'present': '当前',
    'used': '使用', 'uses': '使用', 'using': '使用',
    'ignored': '忽略',
    'twice': '两次',
    'only': '仅',
    'not': '不',
    'and': '与', 'or': '或',
    'the': '', 'a': '', 'an': '', 'of': '', 'to': '', 'for': '', 'in': '', 'on': '', 'as': '', 'by': '', 'is': '', 'are': '', 'be': '', 'been': '', 'this': '该', 'that': '该', 'it': '其', 'its': '其', 'if': '如果', 'each': '每个', 'all': '所有', 'any': '任何', 'always': '总是', 'never': '从不', 'from': '来自', 'when': '当…时', 'while': '当…时', 'into': '进入', 'up': '向上', 'down': '向下', 'off': '关闭', 'out': '输出',
    'x': 'x', 'n': 'n', 'z': 'z',
}



WORDS.update({
    'buffer': '缓冲区', 'overflow': '溢出', 'occurred': '发生', 'occur': '发生',
    'priority': '优先级', 'execute': '执行', 'executed': '被执行', 'flush': '冲洗',
    'automatically': '自动', 'cleared': '清零', 'clear': '清除', 'transfer': '传输',
    'word': '字', 'stream': '流', 'mapped': '映射', 'invalid': '无效', 'illegal': '非法',
    'byte': '字节', 'addressing': '寻址', 'address': '地址', 'bus': '总线', 'master': '主机',
    'access': '访问', 'module': '模块', 'suspended': '挂起', 'suspend': '挂起',
    'automatic': '自动', 'voltage': '电压', 'range': '范围', 'controlled': '受控',
    'power': '电源', 'supply': '供电', 'initiate': '启动', 'start-up': '启动',
    'calibration': '校准', 'phase': '阶段', 'indication': '指示', 'full': '完全',
    'sampling': '采样', 'capacitor': '电容', 'keeps': '保持', 'keep': '保持',
    'charge': '电荷', 'synchronization': '同步', 'synchronized': '同步',
    'valid': '有效', 'entries': '项', 'entry': '项', 'queue': '队列', 'empty': '空',
    'activity': '活动', 'active': '活动', 'currently': '当前', 'available': '可用',
    'port': '端口', 'frequency': '频率', 'unsupported': '不支持', 'low': '低', 'high': '高',
    'both': '两个', 'maximum': '最大', 'minimum': '最小', 'side': '侧', 'level': '电平',
    'lower': '下', 'upper': '上', 'watermark': '水位', 'pending': '挂起', 'broken': '破损',
})

def _protect(text):
    """把信号名/常量替换为占位符。"""
    holds = []

    def repl(m):
        holds.append(m.group(0))
        return '\x00%d\x00' % (len(holds) - 1)
    text = re.sub(r'\b[A-Z][A-Za-z0-9]*(?:_[A-Za-z0-9\[\]\(\)]+)+\b', repl, text)
    text = re.sub(r'\b[a-z]+(?:_[a-z0-9]+)+\b', repl, text)
    text = re.sub(r'\b[A-Z]{2,}[0-9]*(?:_[A-Z0-9]+)*\b', repl, text)
    return text, holds


def _restore(text, holds):
    return re.sub(r'\x00(\d+)\x00', lambda m: holds[int(m.group(1))], text)


def trans_words(text):
    """词级翻译（先短语后词形还原）。"""
    if not text or not re.search(r'[A-Za-z]', text):
        return text
    text, holds = _protect(text)
    for en, cn in PHRASES:
        text = re.sub(r'(?<![A-Za-z])' + re.escape(en) + r'(?![A-Za-z])', cn, text, flags=re.I)

    def _wrep(m):
        w = m.group(0)
        low = w.lower()
        if low in WORDS:
            return WORDS[low]
        if low in LEX:
            return LEX[low]
        for suf in ('ting', 'ing', 'ies', 'ied', 'ed', 'es', 's'):
            if low.endswith(suf) and len(low) > len(suf) + 2:
                stem = low[:-len(suf)]
                if stem in WORDS:
                    return WORDS[stem]
                if stem in LEX:
                    return LEX[stem]
                if suf == 'ies' and (stem + 'y') in WORDS:
                    return WORDS[stem + 'y']
        return w

    text = re.sub(r'[A-Za-z]+', _wrep, text)
    text = re.sub(r'\s+', ' ', text).strip()
    text = re.sub(r'\s+([，。；：）])', r'', text)
    return _restore(text, holds)


def trans_line(line):
    """单条编码行：保留值前缀，翻译解释部分。"""
    line = re.sub(r'\s+', ' ', line.strip())
    if not line:
        return ''
    m = re.match(r'^([01]+[BH]|[0-9A-F]{1,2}H)\s*[-–=:]?\s*(.*)$', line)
    if not m:
        s = SENT.get(line)
        if s:
            return s
        for pat, rep in RULES:
            if pat.search(line):
                return pat.sub(rep, line)
        t = trans_words(line)
        return t
    pref, rest = m.group(1), m.group(2).strip()
    if not rest:
        return pref
    if not re.search(r'[a-z]{2,}', rest) and not CJK.search(rest):
        return line  # 纯公式/常量行保持原样
    if rest in SENT:
        body = SENT[rest]
    else:
        for pat, rep in RULES:
            if pat.search(rest):
                body = pat.sub(rep, rest)
                break
        else:
            body = trans_words(rest)
    return '%s %s' % (pref, body)


def trans_coding(en_text):
    """整块 coding 文本 → 中文。"""
    if not en_text:
        return ''
    out = []
    for line in str(en_text).split('\n'):
        out.append(trans_line(line))
    return '\n'.join(x for x in out if x)


# ---------------- 描述整句修复表（前缀匹配英文原文） ----------------
DESC_FIX = [
    ('Trigger DID interrupt for channel x',
     '通道x的 DID 触发中断。该位由寄存器 GTM_CTRL 的 RF_PROT 位写保护。'),
    ('Enable clock source x',
     '使能时钟源x。对 VAL/MODE 类位域的任何读访问总是返回指示当前状态的值 00 或 11；'
     '只有写入 01 或 10 才会修改状态，写 00 与 11 总是被忽略。'
     '任何对 EN_CLK[x] 的禁用操作都会将可配置时钟的内部计数器复位。'),
    ('Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel z',
     '将 DTM_OUT 或 DTM_OUT_N 信号用作 TIM[i] 通道z 的 AUX_IN 源。'),
    ('Software reset of channel x are set to their reset values and channel operation is stopped immediately. Please note',
     '通道x软件复位：各寄存器回到复位值，通道操作立即停止。请注意：本寄存器 RST 位域的宽度'
     '取决于该子模块内已实现的通道数 m；本寄存器描述对应 m = 8 的布局。'),
    ('Software reset of channel x are set to their reset values and channel x operation is stopped immediately. The SR flip-flop',
     '通道x软件复位：各寄存器回到复位值，通道x操作立即停止；SR锁存器 SOUR 置"1"。'),
    ('Software reset of channel x registers are set to their reset values',
     '通道x软件复位：各寄存器回到复位值，通道操作立即停止；SOU 单元的输出寄存器被复位为 '
     'SL 位的反相复位值。'),
    ('Input source to Channel x Function table',
     '通道x输入源。功能表：MODE_x(1)=0、VAL_x(1)=0：使用由 TIM 通道 CICTRL 位域定义的输入信号作为输入源；'
     'MODE_x(1)=0、VAL_x(1)=1：使用 TIM 通道的 TIM_AUX_IN 信号作为输入源；MODE_x(1)=1：'
     '由 VAL_x(1) 状态定义 TIM 通道的输入电平。对 MODE_x 位域的读访问总是返回 00 或 11（指示当前状态）；'
     '仅当写入 01 或 10 时修改状态，写 00 与 11 总是被忽略。'),
    ('TIM Channel x Input Selection',
     'TIM 通道x输入选择：输入既可来自端口引脚，也可来自片上模块（具体取决于集群 Cluster 0/1/2 的配置）。'),
    ('TOM channel x enable/disable update value',
     'TOM 通道x使能/禁用更新值。若 TOM 通道被禁用：计数器 CN0 停止，SOU 单元的输出寄存器被置为'
     '控制位 SL 的反相值；在使能事件时，计数器 CN0 从当前值开始计数。若 FREEZE=1 且通道被禁用：'
     'CN0 停止；在使能事件时 CN0 从当前值恢复计数。可写入以下双位值：若输出被禁用（OUTEN[0]=0），'
     'TOM 通道0输出 TOM[i]_CH0_OUT 为 SL 位的反相值。'),
    ('Output TOM[i]_CHx_OUT enable/disable update value',
     'TOM[i]_CHx_OUT 输出使能/禁用更新值。若通道被禁用（ENDIS[0]=0）或输出被禁用（OUTEN[0]=0），'
     'TOM 通道0输出 TOM[i]_CH0_OUT 为 SL 位的反相值。'),
    ('Force update of TOM channel x operation registers',
     'TOM 通道x操作寄存器的强制更新：由 HOST_TRIG、ACT_TB 比较匹配或内部触发引起。写/读：'
     '强制更新请求被存储，并与所选 FXCLK 同步执行。'),
    ('ATOM channel x enable/disable update value',
     'ATOM 通道x使能/禁用更新值。若 ATOM 通道被禁用：计数器停止，SOU 单元的输出寄存器被置为'
     '控制位 SL 的反相值；在使能事件时，计数器 CN0 从当前值开始计数。若 FREEZE=1 且通道被禁用：'
     'CN0 停止（SOMP/SOMS 模式），各比较停止（SOMC/SOMB 模式）；在使能事件时 CN0 从当前值恢复计数'
     '或重新启动比较。若输出被禁用（OUTEN[x]=0），ATOM 通道x输出 ATOM_OUT[x] 为 SL 位的反相值。'),
    ('ATOM channel x enable/disable is stopped',
     'ATOM 通道x使能/禁用状态。若 ATOM 通道被禁用：计数器停止，SOU 单元的输出寄存器被置为'
     '控制位 SL 的反相值；在使能事件时，计数器 CN0 从当前值开始计数。若 FREEZE=1 且通道被禁用：'
     'CN0 停止（SOMP/SOMS 模式），各比较停止（SOMC/SOMB 模式）；在使能事件时 CN0 从当前值恢复计数'
     '或重新启动比较。'),
    ('Output ATOM_OUTx enable/disable update value',
     'ATOM_OUTx 输出使能/禁用更新值。若通道被禁用（ENDIS[0]=0）或输出被禁用（OUTEN[0]=0），'
     '对应通道输出为 SL 位的反相值。'),
    ('Output signal of ATOM channel x',
     'ATOM 通道x的输出信号。'),
    ('IRQ_MODE_LEVEL', 'IRQ_MODE_LEVEL（电平模式）。'),
    ('IRQ_MODE_PULSE_NOTIFY', 'IRQ_MODE_PULSE_NOTIFY（脉冲-通知模式）。'),
    ('IRQ_MODE_SINGLE_PULSE', 'IRQ_MODE_SINGLE_PULSE（单脉冲模式）。'),
    ('IRQ_MODE_PULSE', 'IRQ_MODE_PULSE（脉冲模式）。'),
    ('Resolution conflict STATE', 'STATE 增量分辨率冲突。'),
    ('Resolution conflict TRIGGER', 'TRIGGER 增量分辨率冲突。'),
]


def trans_desc(en):
    """desc 兜底翻译：正则规则 → 整句修复表 → 词级引擎。"""
    if not en:
        return ''
    flat = re.sub(r'\s+', ' ', str(en)).strip()
    for pat, rep in DESC_RULES:
        m = pat.search(flat)
        if m:
            return rep(m) if callable(rep) else m.expand(rep)
    for prefix, cn in DESC_FIX:
        if flat.startswith(prefix) or prefix in flat[:120]:
            return cn
    return trans_words(flat)


if __name__ == '__main__':
    import json
    for src in ('gtm_fields_flat.json', 'evadc_fields_flat.json'):
        tot = cn_ok = 0
        for r in json.load(open(src, encoding='utf-8')):
            for line in (r.get('coding_en') or []):
                line = line.strip()
                if len(line) < 3 or not re.search(r'[A-Za-z]', line):
                    continue
                tot += 1
                if CJK.search(trans_line(line)):
                    cn_ok += 1
        print(src, '编码行含中文 %d/%d = %.1f%%' % (cn_ok, tot, 100 * cn_ok / max(tot, 1)))


WORDS.update({
    'use': '使用', 'shift': '移位', 'glitch': '毛刺', 'detected': '检测到',
    'detect': '检测', 'edge': '边沿', 'last': '最近', 'no': '无',
    'condition': '条件', 'single': '单', 'pulse': '脉冲', 'generated': '产生',
    'generate': '产生', 'routed': '已路由', 'content': '内容', 'register': '寄存器',
    'registers': '寄存器', 'gate': '门控', 'function': '功能', 'select': '选择',
    'precharging': '预充电', 'lock': '锁定', 'flag': '标志', 'delay': '延迟',
    'off': '关', 'directly': '直接', 'toggle': '翻转', 'set': '置位',
    'standard': '标准', 'data': '数据', 'reduction': '缩减', 'accumulation': '累加',
    'global': '全局', 'store': '存入',
})

import re as _re
RULES.extend([
    (_re.compile(r"Use ([A-Za-z0-9_().\[\],/]+) to store in"), lambda m: '使用 ' + m.group(1) + ' 存入'),
    (_re.compile(r"see Section ([0-9.]+)"), lambda m: '见 ' + m.group(1) + ' 节'),
    (_re.compile(r"Off, no service requests are generated"), '关：不产生服务请求'),
    (_re.compile(r"max\.\s*frequency"), '最高频率'),
])


SENT.update({
    'Accelerated Scheduling': '加速调度',
    'Round Robin Scheduling': '轮转调度',
    '0 is executed.': '0：被执行。',
    '1 is executed.': '1：被执行。',
})
import re as _re2
RULES.extend([
    (_re2.compile(r"Offset size (\d+) of RAM region (\d)"), lambda m: 'RAM区域%s 偏移大小 %s' % (m.group(2), m.group(1))),
    (_re2.compile(r"The ([A-Z][A-Z0-9_]*) is writeable"), lambda m: m.group(1) + ' 可写'),
])


DESC_FIX.insert(0, (
    'Force update of ATOM channel x operation registers',
    'ATOM 通道x操作寄存器的强制更新：由 HOST_TRIG、ACT_TB 比较匹配或内部触发引起。写/读：'
    '注意：SOMP 模式下，强制更新请求被存储并与所选 CMU_CLK 同步执行；其他模式下与所选'
    ' FXCLK 同步执行。'
))

import re as _re3
DESC_RULES = [
    (_re3.compile(r".*?([A-Z][A-Z0-9_]+) shared interrupt channel x register of the corresponding sub-module.*", _re3.S),
     lambda m: m.group(1) + ' 通道x共享中断（对应子模块的中断寄存器）。置位表示多个中断源的"或"运算结果。'),
    (_re3.compile(r"Trigger ([A-Za-z0-9_]+) bit in ([A-Z][A-Z0-9_]+) register by software.*", _re3.S),
     lambda m: '软件触发 ' + m.group(2) + ' 寄存器中的 ' + m.group(1) + ' 位。该位由寄存器 GTM_CTRL 的 RF_PROT 位写保护。'),
]

WORDS.update({'bit': '位', 'protected': '受保护', 'protect': '保护'})


# ================= 质量兜底扩展（词级垃圾检测 + 补充词典） =================
PHRASES[0:0] = [
    ('register set', '寄存器组'),
    ('dynamic routing', '动态路由'),
    ('inactive slope', '非活动斜沿'),
    ('active slope', '有效斜沿'),
    ('time base', '时基'),
    ('trash bin', '垃圾桶'),
    ('daisy chaining', '菊花链式连接'),
    ('filter unit', '滤波单元'),
    ('hysteresis mode', '滞回模式'),
    ('generation sub-unit', '生成子单元'),
    ('sub-unit', '子单元'),
    ('extended register', '扩展寄存器'),
    ('interrupt enable', '中断使能'),
    ('write protection', '写保护'),
    ('address range', '地址范围'),
    ('reload of', '重载'),
    ('used for', '用于'),
    ('number of recent', '最近的…数量'),
    ('real and virtual events', '实体与虚拟事件'),
    ('enable update', '使能更新'),
]

WORDS.update({
    'hysteresis': '滞回', 'dynamic': '动态', 'routing': '路由', 'ignore': '忽略',
    'their': '其', 'related': '相关', 'sub': '子', 'recent': '最近', 'events': '事件',
    'event': '事件', 'extended': '扩展', 'generation': '生成', 'previous': '前一',
    'after': '之后', 'filter': '滤波', 'unit': '单元', 'measurements': '测量',
    'wait': '等待', 'cancel': '取消', 'inject': '注入', 'repeat': '重复',
    'different': '不同', 'same': '相同', 'scheme': '方案', 'ready': '就绪',
    'timeout': '超时', 'smaller': '较小', 'higher': '较高', 'explicitly': '显式',
    'allows': '允许', 'device': '器件', 'encoding': '编码', 'digit': '数字',
    'marker': '标记', 'fixed': '固定', 'internal': '内部', 'note': '注意',
    'implemented': '已实现', 'corresponding': '对应', 'respective': '各自',
    'virtual': '虚拟', 'real': '实体', 'calculate': '计算', 'calculation': '计算',
    'considered': '参与计算', 'potential': '潜在', 'reload': '重载',
})

DESC_FIX[0:0] = [
    ('TOM channel x enable update of register CM0',
     'TOM 通道x使能更新 CM0、CM1 与 CLK_SRC 寄存器（从 SR0、SR1 与 CLK_SRC_SR 影子寄存器更新）。写/读编码见取值编码列。'),
    ('ATOM channel x enable update of register CM0',
     'ATOM 通道x使能更新 CM0、CM1 与 CLK_SRC 寄存器（从 SR0、SR1 与 CLK_SRC_SR 影子寄存器更新）。写/读编码见取值编码列。'),
    ('Select input signal TRIG_x as a trigger source',
     '选择输入信号 TRIG_x 作为触发源。'),
    ('Select TIM_EXT_CAPTURE(x) as trigger signal',
     '选择 TIM_EXT_CAPTURE(x) 作为触发信号。'),
    ('Select TIM_EXT_CAPTURE(x) as potential output signal',
     '选择 TIM_EXT_CAPTURE(x) 作为潜在输出信号。'),
    ('Select time base value TBU_TS1 or TBU_TS2',
     '选择时基值 TBU_TS1 或 TBU_TS2。注意：仅当 TBU 实现了 CH1/CH2 时该位域才有效。'),
    ('Shift select',
     '移位选择。注意：若器件未实现对应通道，这些位为保留位。'),
    ('Number of recent TRIGGER events',
     '用于 SUB_INC1 计算的最近 TRIGGER 事件数量。'),
    ('Number of recent STATE events',
     '用于 SUB_INCx 计算的最近 STATE 事件数量。'),
    ('Number of real and virtual events',
     '参与 SUB_INC 计算的实体与虚拟事件数量。'),
    ('Enable reload of',
     '使能从 ARU 自身重载 DYN_ROUTE 寄存器。'),
]

SENT.update({
    "Don't care": '无关',
    'Disable dynamic routing': '禁用动态路由',
    'Enable dynamic routing': '使能动态路由',
})


# 行业术语保留英文（不翻译、不判垃圾）
KEEP_EN = {
    'see', 'bit', 'bits', 'rw', 'the', 'and', 'don', 'hold', 'set', 'low', 'high',
    'prediction', 'space', 'interval', 'field', 'lut', 'stamp',
    'full', 'scale', 'serve', 'last', 'next', 'step', 'equation', 'time',
}


def garbage_words(cn):
    """中文文本里夹杂的英文小写词（剔除值前缀/信号名/十六进制）。"""
    if not cn:
        return []
    s = str(cn)
    s = re.sub(r'^[0-9A-F]{1,2}[BH]\s*', '', s, flags=re.M)
    s = re.sub(r'[A-Z][A-Za-z0-9]*(?:_[A-Za-z0-9\[\]().]+)+', '', s)
    s = re.sub(r'[A-Z]{2,}[0-9]*', '', s)
    s = re.sub(r'0[xX][0-9A-Fa-f]+', '', s)
    words = re.findall(r'(?<![A-Za-z_])[a-z]{3,}(?![A-Za-z_0-9])', s)
    return [w for w in words if w not in KEEP_EN]


def desc_needs_fix(cn, en):
    cn = str(cn or '')
    if not cn or not CJK.search(cn):
        return True
    if len(garbage_words(cn)) >= 2:
        return True
    if len(cn) < 6 and len(str(en or '')) > 40:
        return True
    return False


def code_needs_fix(cn):
    cn = str(cn or '')
    if not cn.strip():
        return False  # 编码本来可为空
    if not CJK.search(cn):
        return True
    return len(garbage_words(cn)) >= 1


WORDS.update({
    'requested': '已请求', 'request': '请求', 'was': '被', 'were': '被',
    'one': '1个', 'two': '2个', 'three': '3个', 'new': '新',
    'direction': '方向', 'has': '有', 'have': '有',
    'change': '变化', 'changes': '变化', 'changed': '已改变',
    'missing': '丢失', 'boundary': '边界', 'can': '可', 'could': '可',
    'calculated': '计算所得', 'writeable': '可写', 'cycle': '周期',
    'through': '通过', 'care': '无关', 'don': '', 'case': '情况',
    'duration': '持续时间', 'violation': '违规', 'stored': '已存储',
    'forced': '被强制', 'force': '强制', 'loss': '丢失', 'exists': '存在',
    'correction': '校正', 'cluster': '集群', 'raised': '已产生',
    'zero': '零', 'normal': '正常', 'equal': '等于', 'counts': '计数',
    'via': '经由', 'increment': '增量', 'plausibility': '合理性',
    'fast': '快速', 'read': '读', 'error': '错误', 'than': '比',
    'table': '表', 'hold': '保持', 'timer': '定时器', 'compare': '比较',
    'provided': '提供', 'yet': '尚未', 'otherwise': '否则',
    'reference': '参考', 'upon': '于…时', 'emergency': '紧急',
    'next': '下一', 'common': '公共', 'updated': '已更新',
    'generator': '发生器', 'inputs': '输入', 'current': '当前',
    'control': '控制', 'interface': '接口', 'assert': '置位',
    'modules': '模块', 'signals': '信号', 'capture': '捕获',
    'comparison': '比较', 'constant': '常数', 'feed': '馈送',
    'considered': '参与计算', 'resolution': '分辨率', 'action': '动作',
    'less': '少于', 'below': '低于', 'least': '至少', 'combinational': '组合',
    'end': '结束', 'start': '启动', 'stop': '停止', 'step': '步',
    'both': '两个', 'single': '单个', 'double': '双', 'word': '字',
    'shadow': '影子', 'slave': '从', 'master': '主机', 'priority': '优先级',
    'arbitration': '仲裁', 'grant': '授权', 'own': '自身', 'other': '其他',
    'each': '每', 'every': '每', 'some': '某些', 'none': '无',
    'without': '无…', 'within': '之内', 'between': '之间',
    'during': '期间', 'after': '之后', 'before': '之前', 'since': '自…起',
    'until': '直到', 'while': '当…时', 'where': '其中', 'which': '哪个',
    'what': '什么', 'how': '如何', 'why': '原因', 'because': '因为',
    'so': '因此', 'then': '然后', 'also': '也', 'only': '仅',
    'just': '仅', 'even': '即使', 'still': '仍', 'again': '再次',
    'more': '更多', 'most': '最', 'much': '大量', 'very': '非常',
    'first': '第一', 'second': '第二', 'third': '第三', 'last': '最后',
    'high': '高', 'low': '低', 'upper': '上', 'lower': '下',
    'open': '打开', 'close': '关闭', 'enable': '使能', 'disable': '禁用',
    'begin': '开始', 'finish': '完成', 'done': '完成', 'pending': '挂起',
    'active': '活动', 'idle': '空闲', 'busy': '忙', 'ready': '就绪',
    'valid': '有效', 'invalid': '无效', 'legal': '合法', 'illegal': '非法',
    'allowed': '允许', 'forbidden': '禁止', 'protected': '受保护',
    'locked': '已锁定', 'unlocked': '已解锁', 'cleared': '已清零',
    'detected': '检测到', 'ignored': '被忽略', 'executed': '被执行',
    'triggered': '被触发', 'occurred': '发生', 'happened': '发生',
    'left': '左', 'right': '右', 'up': '向上', 'down': '向下',
    'sum': '和', 'difference': '差', 'product': '积', 'quotient': '商',
    'scale': '刻度', 'offset': '偏移', 'base': '基数', 'exponent': '指数',
    'numerator': '分子', 'denominator': '分母', 'fraction': '小数部分',
    'integer': '整数部分', 'mantissa': '尾数',
    'slope': '斜沿', 'edge': '边沿', 'level': '电平', 'pulse': '脉冲',
    'period': '周期', 'frequency': '频率', 'duty': '占空比',
    'width': '宽度', 'depth': '深度', 'length': '长度', 'size': '大小',
    'number': '数量', 'count': '计数', 'index': '索引', 'pointer': '指针',
    'mask': '掩码', 'flag': '标志', 'status': '状态', 'command': '命令',
    'response': '响应', 'acknowledge': '应答', 'retry': '重试',
    'transmit': '发送', 'receive': '接收', 'send': '发送',
    'source': '源', 'destination': '目的地', 'target': '目标',
    'input': '输入', 'output': '输出', 'inout': '双向',
})

# 词形还原也查 PHRASES 中的单词项
LEX = dict(WORDS)
for _en, _cn in PHRASES:
    if ' ' not in _en and _en not in LEX:
        LEX[_en] = _cn


# ---- 严格版（用于 build：词典译文为权威，仅查无中文/截断） ----
def desc_needs_fix_strict(cn, en):
    cn = str(cn or '')
    if not cn.strip() or not CJK.search(cn):
        return True
    if len(cn) < 6 and len(str(en or '')) > 40 and not cn.endswith(('。', '：', '）')):
        return True
    return False


def code_needs_fix_strict(cn):
    cn = str(cn or '')
    return bool(cn.strip()) and not CJK.search(cn)


# ---- 长句补充规则（高频样板） ----
import re as _re4
RULES.extend([
    (_re4.compile(r"Observe: If timeout_counter=0 the address and rw signal is latched.*"),
     lambda m: '注意：若 timeout_counter=0，地址与读写信号将连同超时标志一起锁存进 GTM_AEI_ADDR_XPT 寄存器；后续 timeout_counter=0 的访问不会覆盖第一条记录；清除超时标志/aei_status 错误码后恢复记录。'),
    (_re4.compile(r"Abort mode: .*"), lambda m: '中止模式：在观察模式基础上，挂起的访问被中止（在 aei_status 上报告非法模块访问）。'),
    (_re4.compile(r"Any (?:read )?access to a .*?bit field will always result in a value 00 or 11 .*"),
     lambda m: '对该位域的任何读访问总是返回 00 或 11（指示当前状态）；仅当写入 01 或 10 时才会修改状态，写 00 与 11 总是被忽略。'),
    (_re4.compile(r"A modification of the state is only performed with the values 01 and 10\..*"),
     lambda m: '仅当写入 01 或 10 时才会修改状态，写 00 与 11 总是被忽略。'),
])


# ---- 智能门：词典译文有词级垃圾时，仅当 TT 能给出整句翻译才替换 ----
import re as _re5
RULES.extend([
    (_re5.compile(r"Do not use internal trigger.*"), lambda m: '不使用内部触发'),
    (_re5.compile(r"Use internal trigger.*"), lambda m: '使用内部触发'),
])


def _desc_exact(en):
    flat = re.sub(r'\s+', ' ', str(en or '')).strip()
    for pat, rep in DESC_RULES:
        if pat.search(flat):
            return True
    for prefix, cn in DESC_FIX:
        if flat.startswith(prefix) or prefix in flat[:120]:
            return True
    return False


def _coding_exact(en_text):
    for line in str(en_text or '').split('\n'):
        line = line.strip()
        if not line:
            continue
        m = re.match(r'^([01]+[BH]|[0-9A-F]{1,2}H)\s*[-–=:]?\s*(.*)$', line)
        rest = m.group(2).strip() if m else line
        if not rest:
            continue
        if rest in SENT:
            return True
        for pat, rep in RULES:
            if pat.search(rest):
                return True
    return False


def desc_needs_fix_smart(cn, en):
    if desc_needs_fix_strict(cn, en):
        return True
    cn = str(cn or '')
    if len(garbage_words(cn)) >= 2 and _desc_exact(en):
        return True
    return False


def code_needs_fix_smart(cn, en_text):
    if code_needs_fix_strict(cn):
        return True
    cn = str(cn or '')
    if cn.strip() and len(garbage_words(cn)) >= 1 and _coding_exact(en_text):
        return True
    return False


DESC_FIX[0:0] = [
    ('Enable DMA hysteresis mode', '使能 DMA 滞回模式。'),
    ('Enable ECLK x generation', '使能 ECLKx 生成子单元。编码见 EN_CLKx 位。'),
    ('Disable ARP protection', '禁用 ARP 保护。复位后寄存器 CCM[i]_PROT 被清零；'
     '本位域仅在 CCM[i]_PROT 的对应保护位被显式置位后才可写。'),
    ('Enable extended register set', '使能扩展寄存器组。'),
    ('Module Revision Indicates', '模块版本号。指示模块的版本号。'),
    ('Module Type This internal marker', '模块类型。该内部标记固定为 C0H（EVADC 内核）。'),
]

import re as _re6
RULES.extend([
    (_re6.compile(r"internal trigger from channel (\d+) \((TRIG_\d+)\) not used"),
     lambda m: '不使用来自通道%s（%s）的内部触发' % (m.group(1), m.group(2))),
    (_re6.compile(r"internal trigger from channel (\d+) \((TRIG_\d+)\) used"),
     lambda m: '使用来自通道%s（%s）的内部触发' % (m.group(1), m.group(2))),
    (_re6.compile(r"Enable routing of (?:the )?([A-Z0-9_\[\]]+) signal.*"),
     lambda m: '使能 %s 信号的路由。' % m.group(1)),
    (_re6.compile(r"([A-Z]+) inactive slope interrupt( enable)?"),
     lambda m: '%s 非活动斜沿中断%s' % (m.group(1), '使能' if m.group(2) else '')),
    (_re6.compile(r"([A-Z]+) active slope interrupt( enable)?"),
     lambda m: '%s 有效斜沿中断%s' % (m.group(1), '使能' if m.group(2) else '')),
    (_re6.compile(r"Disable clock signal of (?:module )?(.+)"),
     lambda m: '禁用%s的时钟信号' % trans_words(m.group(1))),
    (_re6.compile(r"Enable clock signal of (?:module )?(.+)"),
     lambda m: '使能%s的时钟信号' % trans_words(m.group(1))),
])


# ---- 第三层：就地修补（保留中文，仅译残留英文碎片） ----
_TERM_FIX = [('时间 stamp', 'time stamp'), ('过 小', '过小'), ('过 大', '过大')]


def patch_mixed_cn(text):
    """逐行：行内含垃圾英文词才用词级引擎修补，中文保持不动。"""
    if not text:
        return text
    for a, b in _TERM_FIX:
        text = str(text).replace(a, b)
    lines = str(text).split('\n')
    out = []
    for ln in lines:
        if garbage_words(ln):
            ln2 = trans_words(ln)
            out.append(ln2 if CJK.search(ln2) else ln)
        else:
            out.append(ln)
    return '\n'.join(out)


import re as _re7
DESC_RULES.insert(0, (
    _re7.compile(r"Cluster c Clock Divider.*"),
    lambda m: '集群c时钟分频。仅当寄存器 GTM_CTRL 的 RF_PROT 位域清零时该位域才可写。',
))

PHRASES[0:0] = [
    ('visible outside GTM', '对GTM外部可见'),
    ('not visible outside GTM', '对GTM外部不可见'),
    ('visible outside the module', '对模块外部可见'),
]

WORDS.update({
    'visible': '可见', 'outside': '外部', 'inside': '内部', 
    'keep': '保持', 'kept': '保持', 'last': '最后', 'oldest': '最旧',
    'newest': '最新', 'first': '第一', 'followed': '后跟', 'preceding': '前导',
})

WORDS.update({
    'falling': '下降', 'rising': '上升', 'cannot': '不能', 
    'matching': '匹配', 'match': '匹配', 'logic': '逻辑', 'path': '路径',
    'provides': '提供',
})
PHRASES[0:0] = [('logic path', '逻辑路径')]

WORDS.update({
    'line': '线', 'encode': '编码', 'encodes': '编码', 'encoded': '编码',
    'forward': '正向', 'backward': '反向', 'shows': '显示', 'show': '显示',
    'next': '下一',
})

import re as _re8
RULES.extend([
    (_re8.compile(r"NUTE value less than FULL_SCALE"), 'NUTE 值小于 FULL_SCALE'),
    (_re8.compile(r"NUTE value equal to FULL_SCALE"), 'NUTE 值等于 FULL_SCALE'),
    (_re8.compile(r"NUTE value greater than FULL_SCALE"), 'NUTE 值大于 FULL_SCALE'),
    (_re8.compile(r"Input line disabled; input (\w+) is set to zero"), lambda m: '输入线禁用；输入 %s 被置零' % m.group(1)),
])

import re as _re9
def _dpll_tpl(pat, fmt):
    return (_re9.compile(pat), lambda m: fmt % tuple(trans_words(g) if g and g[0].islower() else g for g in m.groups()) if m.groups() else fmt)

RULES.extend([
    (_re9.compile(r"The lock getting interrupt is not requested"), '未请求获得锁定中断'),
    (_re9.compile(r"The lock getting interrupt is requested"), '已请求获得锁定中断'),
    (_re9.compile(r"The lock loss interrupt is not requested"), '未请求丢失锁定中断'),
    (_re9.compile(r"The lock loss interrupt is requested"), '已请求丢失锁定中断'),
    (_re9.compile(r"The get of lock interrupt is not enabled"), '获得锁定中断未使能'),
    (_re9.compile(r"The get of lock interrupt is enabled"), '获得锁定中断已使能'),
    (_re9.compile(r"The loss of lock interrupt is not enabled"), '丢失锁定中断未使能'),
    (_re9.compile(r"The loss of lock interrupt is enabled"), '丢失锁定中断已使能'),
    (_re9.compile(r"The plausibility window is not violated"), '合理性窗口未违规'),
    (_re9.compile(r"The plausibility window is violated"), '合理性窗口被违规'),
    (_re9.compile(r"The plausibility violation interrupt is not enabled"), '合理性违规中断未使能'),
    (_re9.compile(r"The plausibility violation interrupt is enabled"), '合理性违规中断已使能'),
    (_re9.compile(r"The NUTE value is less then FULL_SCALE"), 'NUTE 值小于 FULL_SCALE'),
    (_re9.compile(r"The NUTE value is equal to FULL_SCALE"), 'NUTE 值等于 FULL_SCALE'),
    (_re9.compile(r"The NUTE value is greater then FULL_SCALE"), 'NUTE 值大于 FULL_SCALE'),
    (_re9.compile(r"No violation of (minimum|maximum) hold time of (TRIGGER|STATE) is detected"),
     lambda m: '未检测到 %s 的%s保持时间违规' % (m.group(2), '最小' if m.group(1) == 'minimum' else '最大')),
    (_re9.compile(r"A violation of (minimum|maximum) hold time of (TRIGGER|STATE) is detected"),
     lambda m: '检测到 %s 的%s保持时间违规' % (m.group(2), '最小' if m.group(1) == 'minimum' else '最大')),
    (_re9.compile(r"No (inactive|active) slope of (TRIGGER|STATE) is detected"),
     lambda m: '未检测到 %s 的%s斜沿' % (m.group(2), '非活动' if m.group(1) == 'inactive' else '有效')),
    (_re9.compile(r"An? (inactive|active) slope of (TRIGGER|STATE) is detected"),
     lambda m: '检测到 %s 的%s斜沿' % (m.group(2), '非活动' if m.group(1) == 'inactive' else '有效')),
    (_re9.compile(r"The missing (TRIGGER|STATE) interrupt is not (requested|enabled)"),
     lambda m: '丢失%s中断未%s' % (m.group(1), '请求' if m.group(2) == 'requested' else '使能')),
    (_re9.compile(r"The missing (TRIGGER|STATE) interrupt is (requested|enabled)"),
     lambda m: '丢失%s中断已%s' % (m.group(1), '请求' if m.group(2) == 'requested' else '使能')),
    (_re9.compile(r"No direction change of (TRIGGER|STATE) is detected"),
     lambda m: '未检测到 %s 方向变化' % m.group(1)),
    (_re9.compile(r"Direction change of (TRIGGER|STATE) is detected"),
     lambda m: '检测到 %s 方向变化' % m.group(1)),
    (_re9.compile(r"(TRIGGER|STATE) is not out of range"), lambda m: '%s 未超范围' % m.group(1)),
    (_re9.compile(r"(TRIGGER|STATE) is out of range"), lambda m: '%s 超出范围（DPLL_STATUS 中对应 TOR/SOR 位置位）' % m.group(1)),
    (_re9.compile(r"The corresponding interrupt is not forced"), '不强制对应中断'),
    (_re9.compile(r"The corresponding interrupt is forced for .*"), '软件强制产生对应中断'),
    (_re9.compile(r"The (DPLL disable|DPLL enable) interrupt is not (requested|enabled)"),
     lambda m: '%s中断未%s' % ('DPLL 禁用' if 'disable' in m.group(1) else 'DPLL 使能', '请求' if m.group(2) == 'requested' else '使能')),
    (_re9.compile(r"The (DPLL disable|DPLL enable) interrupt is (requested|enabled)"),
     lambda m: '%s中断已%s' % ('DPLL 禁用' if 'disable' in m.group(1) else 'DPLL 使能', '请求' if m.group(2) == 'requested' else '使能')),
    (_re9.compile(r"The RAM write access interrupt is not (requested|enabled)"),
     lambda m: 'RAM 写访问中断未%s' % ('请求' if m.group(1) == 'requested' else '使能')),
    (_re9.compile(r"The RAM write access interrupt is (requested|enabled)"),
     lambda m: 'RAM 写访问中断已%s' % ('请求' if m.group(1) == 'requested' else '使能')),
    (_re9.compile(r"The error interrupt is not (requested|enabled)"),
     lambda m: '错误中断未%s' % ('请求' if m.group(1) == 'requested' else '使能')),
    (_re9.compile(r"The error interrupt is (requested|enabled)"),
     lambda m: '错误中断已%s' % ('请求' if m.group(1) == 'requested' else '使能')),
    (_re9.compile(r"Interrupt at the (inactive|active) slope of (TRIGGER|STATE) is not enabled"),
     lambda m: '%s %s斜沿中断未使能' % (m.group(2), '非活动' if m.group(1) == 'inactive' else '有效')),
    (_re9.compile(r"Interrupt at the (inactive|active) slope of (TRIGGER|STATE) is enabled"),
     lambda m: '%s %s斜沿中断已使能' % (m.group(2), '非活动' if m.group(1) == 'inactive' else '有效')),
    (_re9.compile(r"Interrupt on (minimum|maximum) hold time violation of (TRIGGER|STATE) is not.*"),
     lambda m: '%s %s保持时间违规中断未使能' % (m.group(2), '最小' if m.group(1) == 'minimum' else '最大')),
    (_re9.compile(r"Interrupt on (minimum|maximum) hold time violation of (TRIGGER|STATE) is enabled"),
     lambda m: '%s %s保持时间违规中断已使能' % (m.group(2), '最小' if m.group(1) == 'minimum' else '最大')),
    (_re9.compile(r"Interrupt on (TRIGGER|STATE) event (\d+) is not enabled"),
     lambda m: '%s 事件%s中断未使能' % (m.group(1), m.group(2))),
    (_re9.compile(r"Interrupt on (TRIGGER|STATE) event (\d+) is enabled"),
     lambda m: '%s 事件%s中断已使能' % (m.group(1), m.group(2))),
    (_re9.compile(r"No interrupt on (TRIGGER|STATE) event (\d+) requested"),
     lambda m: '未请求 %s 事件%s中断' % (m.group(1), m.group(2))),
    (_re9.compile(r"Interrupt on (TRIGGER|STATE) event (\d+) requested"),
     lambda m: '已请求 %s 事件%s中断' % (m.group(1), m.group(2))),
    (_re9.compile(r"No interrupt on calculated (TRIGGER|STATE) duration requested.*"),
     lambda m: '未请求计算的%s持续时间中断' % m.group(1)),
    (_re9.compile(r"Interrupt on calculated (TRIGGER|STATE) duration is not enabled"),
     lambda m: '计算的%s持续时间中断未使能' % m.group(1)),
    (_re9.compile(r"Interrupt on calculated (TRIGGER|STATE) duration is enabled"),
     lambda m: '计算的%s持续时间中断已使能' % m.group(1)),
    (_re9.compile(r"Interrupt on (TRIGGER|STATE) out of range is not enabled"),
     lambda m: '%s 超范围中断未使能' % m.group(1)),
    (_re9.compile(r"Interrupt on (TRIGGER|STATE) out of range is enabled"),
     lambda m: '%s 超范围中断已使能' % m.group(1)),
    (_re9.compile(r"Interrupt on direction change of (TRIGGER|STATE) is not enabled"),
     lambda m: '%s 方向变化中断未使能' % m.group(1)),
    (_re9.compile(r"Interrupt on direction change of (TRIGGER|STATE) is enabled"),
     lambda m: '%s 方向变化中断已使能' % m.group(1)),
])

WORDS.update({
    'equation': '公式', 'reciprocal': '倒数', 'conflict': '冲突',
    'window': '窗口', 'violated': '违规', 'lock': '锁定',
})

PHRASES[0:0] = [('resolution conflict', '分辨率冲突')]

import re as _re10
RULES.extend([
    (_re10.compile(r"The get of lock error interrupt is not enabled"), '获得锁定错误中断未使能'),
    (_re10.compile(r"The get of lock error interrupt is enabled"), '获得锁定错误中断已使能'),
    (_re10.compile(r"The loss of lock error interrupt is not enabled"), '丢失锁定错误中断未使能'),
    (_re10.compile(r"The loss of lock error interrupt is enabled"), '丢失锁定错误中断已使能'),
    (_re10.compile(r"No overflow at .*"), '公式计算无溢出'),
    (_re10.compile(r"Overflow at .*"), '公式计算发生溢出'),
    (_re10.compile(r"No resolution conflict detected"), '未检测到分辨率冲突'),
    (_re10.compile(r"resolution conflict detected"), '检测到分辨率冲突'),
])

WORDS.update({
    'getting': '获得', 'appear': '出现', 
    'small': '小', 'too': '过',
    'configured': '已配置', 'offset': '偏移',
})
