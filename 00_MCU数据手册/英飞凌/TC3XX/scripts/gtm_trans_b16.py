# -*- coding: utf-8 -*-
"""GTM 翻译批次16：DPLL 模式化补漏 + 影子寄存器复用 + 人工补充。"""
import os, re, json
import importlib, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gtm_trans_auto as A

# 汇总已有翻译（用于影子寄存器复用）
_CN_ALL = {}
for _i in range(1, 15):
    _m = importlib.import_module('gtm_trans_b%d' % _i)
    _d = getattr(_m, 'CN%d' % _i, None) or getattr(_m, 'CN', None)
    if _d:
        _CN_ALL.update(_d)

CN16 = {}

# ---- DPLL 生成式规则 ----
_PAT = [
    (r'^Address pointer TRIGGER for RAM region (.*)$', 'RAM 区域\\1 的 TRIGGER 地址指针'),
    (r'^Address pointer STATE for RAM region (.*)$', 'RAM 区域\\1 的 STATE 地址指针'),
    (r'^Address pointer (\w+) (?:Actual RAM pointer address value.*)$', '\\1 地址指针（当前 RAM 指针地址值）'),
    (r'^Address pointer (\w+)', '\\1 地址指针'),
    (r'^Address offset value of the RAM (.*) region$', 'RAM 区域 \\1 的地址偏移值'),
    (r'^Address pointer (\w+) extension$', '\\1 地址指针扩展（该偏移值决定…）'),
    (r'^Address pointer (\w+) status.*$', '\\1 地址指针状态'),
    (r'^Time stamp value of the last (?:but one )?active TRIGGER input.*$', '最后一个（或前一个）有效 TRIGGER 输入的时间戳值'),
    (r'^Time stamp value of the last (?:but one )?active STATE input.*$', '最后一个（或前一个）有效 STATE 输入的时间戳值'),
    (r'^Filter value of the last active TRIGGER input.*$', '最后一个有效 TRIGGER 输入传输的滤波值'),
    (r'^Filter value of the last active STATE input.*$', '最后一个有效 STATE 输入传输的滤波值'),
    (r'^Minimal time between active and inactive TRIGGER slope.*$', 'TRIGGER 有效与非斜坡之间的最小时间 (THMI)'),
    (r'^Maximal time between active and inactive TRIGGER slope.*$', 'TRIGGER 有效与非斜坡之间的最大时间 (THMA)'),
    (r'^Measured time from the last active slope to the next inactive slope.*$', '从最后有效斜坡到下一非斜坡的测量时间 (THVAL)'),
    (r'^Decision value \(integer part\) for missing TRIGGER interrupts.*$', '缺失 TRIGGER 中断的判定值（整数部分）'),
    (r'^Decision value \(integer part\) for missing STATE interrupts.*$', '缺失 STATE 中断的判定值（整数部分）'),
    (r'^Calculated input value for SUB_INC1 generation.*$', 'SUB_INC1 生成用计算输入值 (ADD_IN_CAL1)'),
    (r'^Input value for SUB_INC1 generation.*$', 'SUB_INC1 生成的输入值（CPU 提供）'),
    (r'^Calculated input value for SUB_INC2 generation.*$', 'SUB_INC2 生成用计算输入值 (ADD_IN_CAL2)'),
    (r'^Input value for SUB_INC2 generation.*$', 'SUB_INC2 生成的输入值（CPU 提供）'),
    (r'^Missing pulses for direct correction of SUB_INC(\d) pulses.*$', '直接修正 SUB_INC\\1 脉冲的缺失脉冲数 (MPVAL\\1)'),
    (r'^Sign extension for MPVAL(\d).*$', 'MPVAL\\1 的符号扩展（所有位须写入以获得正确符号扩展）'),
    (r'^Target Number of pulses for TRIGGER increment without m.*$', '无缺失 TRIGGER 增量的目标脉冲数'),
    (r'^Target Number of pulses for STATE increment without mis.*$', '无缺失 STATE 增量的目标脉冲数'),
    (r'^Target Number of pulses for TRIGGER.*$', 'TRIGGER 的目标脉冲数'),
    (r'^Target Number of pulses for STATE.*$', 'STATE 的目标脉冲数'),
    (r'^Reciprocal value of expected increment duration.*$', '预期增量时长的倒数（×2^32）'),
    (r'^Virtual TRIGGER number.*$', '虚拟 TRIGGER 数：HALF_SCALE 内虚拟增量的数量'),
    (r'^Virtual STATE number.*$', '虚拟 STATE 数：虚拟状态增量的数量'),
    (r'^ID information to the input signal PMTR\[z\] from the ARU.*$', '来自 ARU 的 PMTR[z] 输入信号的 ID 信息'),
    (r'^New output data values concerning to action i provided.*$', '动作 i 的新输出数据值已提供标志'),
    (r'^Offset size of RAM region 2.*$', 'RAM 区域 2 的偏移大小（至少 128，至多 1024）'),
    (r'^(.*)interrupt enable$', '\\1 中断使能'),
    (r'^(.*)interrupt$', '\\1 中断'),
    (r'^Force interrupt (\w+).*$', '强制 \\1 中断（编码见位 0）'),
    (r'^DPLL disable interrupt.*$', 'DPLL 禁用中断：通告 DPLL 关断'),
    (r'^DPLL enable interrupt.*$', 'DPLL 使能中断：通告 DEN=1 的 DPLL 开启'),
    (r'^TRIGGER minimum hold time violation interrupt.*$', 'TRIGGER 最小保持时间违例中断 (dt ≤ THMI)'),
    (r'^TRIGGER maximum hold time violation interrupt.*$', 'TRIGGER 最大保持时间违例中断 (dt > THMA)'),
    (r'^Fast pulse correction error.*$', '快速脉冲修正错误'),
    (r'^Calculated STATE duration overflow.*$', '计算的 STATE 时长溢出'),
    (r'^Calculated TRIGGER duration overflow.*$', '计算的 TRIGGER 时长溢出'),
    (r'^Calculated Reciprocal value overflow.*$', '计算的倒数溢出'),
    (r'^RAM region (\d+\w*) initialization in progress.*$', 'RAM 区域 \\1 初始化进行中'),
    (r'^RAM regions (.* are) to be initialized.*$', 'RAM 区域 \\1 初始化'),
    (r'^DPLL status trigger flag.*$', 'DPLL 状态触发标志（见 DPLL_STA_FLAG 的 STA_FLAG_T 定义）'),
    (r'^DPLL status state flag.*$', 'DPLL 状态标志（见 DPLL_STA_FLAG 的定义）'),
    (r'^DPLL INC_CNT(\d) Flag.*$', 'DPLL INC_CNT\\1 标志'),
    (r'^Actual number of pulses to be still sent out.*$', '当前增量内仍待发送的脉冲数 (INC_CNT2)'),
    (r'^TRIGGER signal output select.*$', 'TRIGGER 信号输出选择'),
    (r'^STATE signal output select.*$', 'STATE 信号输出选择'),
    (r'^DIR level definition bit.*$', 'DIR 电平定义位'),
    (r'^Configure Memory pages for MCS-instance MCSx.*$', '配置 MCS 实例 MCSx 的存储器页'),
    (r'^Read/write data from/to FIFO$', '读写 FIFO 数据'),
    (r'^ACTION_x enable.*$', 'ACTION_x 使能（仅同一访问中相应 WADx 置位时才可写；DEN=1 时生效）'),
    (r'^Write control bit of Action_x.*$', 'ACTION_x 的写控制位（WADx=1 时相应 AENx 可写）'),
]
_CD = [
    (r'^([01]B)\s+No interrupt occurred$', '\\1 = 无中断发生'),
    (r'^([01]B)\s+Interrupt was raised by the corresponding sub-module$', '\\1 = 相应子模块发出了中断'),
    (r'^([01]B)\s+No action$', '\\1 = 无动作'),
    (r'^([01]B)\s+Do nothing$', '\\1 = 无动作'),
    (r'^([01]B)\s+Disable.*$', '\\1 = 禁用'),
    (r'^([01]B)\s+Enable.*$', '\\1 = 使能'),
    (r'^([01]B)\s+Reserved.*$', '\\1 = 保留'),
]

def _cd_cn(coding):
    out = []
    for line in coding:
        for pat, rep in _CD:
            m = re.match(pat, line.strip())
            if m:
                out.append(m.expand(rep.replace('\\1', '\\g<1>')))
                break
        else:
            m = re.match(r'^([01]B|[0-9A-F]+H)\s+(.*)$', line.strip())
            if m:
                out.append('%s = %s' % (m.group(1), m.group(2)))
    return chr(10).join(out)

try:
    _rows = json.load(open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'gtm_fields_flat.json'), encoding='utf-8'))
    for r in _rows:
        if not r['reg'].startswith('DPLL') and r['reg'] not in ('MAP_CTRL', 'MCFG_CTRL', 'AFDi_CHx_BUF_ACC', 'TOMi_CHx_IRQ_MODE'):
            continue
        if (r['reg'], r['field']) in CN16:
            continue
        t = re.sub(r'\s+', ' ', r['desc_en']).strip()
        cn = None
        for pat, rep in _PAT:
            if re.match(pat, t):
                cn = re.sub(pat, rep.replace('\\1', '\\g<1>').replace('\\2', '\\g<2>'), t, count=1) if ('\\1' in rep or '\\2' in rep) else rep
                break
        if cn is None:
            cn = A.gtm_auto(r['field'], t)
        if cn:
            CN16[(r['reg'], r['field'])] = (cn, _cd_cn(r['coding_en']))
except OSError:
    pass

# ---- 影子寄存器复用（重加） ----
for _sh, _src in (("DPLL_CTRL_0_SHADOW_TRIGGER", "DPLL_CTRL_0"),
                  ("DPLL_CTRL_0_SHADOW_STATE", "DPLL_CTRL_0"),
                  ("DPLL_CTRL_1_SHADOW_TRIGGER", "DPLL_CTRL_1"),
                  ("DPLL_CTRL_1_SHADOW_STATE", "DPLL_CTRL_1")):
    for _k, _v in _CN_ALL.items():
        _r, _f = _k
        _cn = _v if isinstance(_v, (list, tuple)) else (_v, '')
        _cd = ''
        if _r == _src and (_sh, _f) not in CN16:
            cn_v = _cn[0] if isinstance(_cn, (list, tuple)) else _cn
            cd_v = (_cn[1] if isinstance(_cn, (list, tuple)) and len(_cn) > 1 else '') or ''
            CN16[(_sh, _f)] = (cn_v + '（影子寄存器）', cd_v)
