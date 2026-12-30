# -*- coding: utf-8 -*-
"""GTM 翻译批次14：DPLL 锁相环（核心控制字段人工翻译 + 数据字段生成式）。"""
import os, re, json

_CN14 = {
# ---- DPLL_CTRL_0 ----
('DPLL_CTRL_0','MLT'): ('TRIGGER 乘数：MLT+1 为普通模式下两个 TRIGGER 事件之间的 SUB_INC1 脉冲数（1~1024）。紧急模式下 CPU 按 MLS1=(MLT+1)*(TNU+1)/(SNU+1) 计算两个 STATE 事件间的 SUB_INC1 脉冲数（存于 RAM 0x05C0）。SMC=0 时 CPU 改变 MLT 必须相应改变 MLS1。注意：MLT 事件数为二进制值+1；SMC=1 时相关计算用 MLS1 代替 MLT+1（见 DPLL_CTRL_1）。', None),
('DPLL_CTRL_0','IFP'): ('输入滤波位置。值包含位置或时间相关信息。',
    '0B = TRIGGER_FT 与 STATE_FT 表示时间相关值（时间戳时钟数）\n1B = TRIGGER_FT 与 STATE_FT 表示位置相关值（SUB_INC1 脉冲数；SMC=1 时为 SUB_INC2）'),
('DPLL_CTRL_0','SNU'): ('STATE 数：SNU+1 为 HALF_SCALE 内标称 STATE 事件数（1~32）。注意：标称 STATE 事件数为十进制值+1；仅当 (RMO=0 且 SMC=0) 或 DEN=0 时可写。修改前须置 SSL=00，仅在 SSL>0 的 FULL_SCALE 后置 RMO=1。DPLL_CTRL_11.STATE_EXT 置位时本寄存器不可写、读为零。', None),
('DPLL_CTRL_0','TNU'): ('TRIGGER 数：TNU+1 为 HALF_SCALE 内标称 TRIGGER 事件数（1~512）。注意：标称 TRIGGER 事件数为十进制值+1；仅当 (RMO=1 且 SMC=0) 或 DEN=0 时可写。修改前须置 TSL=00，仅在 TSL>0 的 FULL_SCALE 后置 RMO=0。', None),
('DPLL_CTRL_0','AMS'): ('STATE 适配模式：是否使用 STATE 的适配信息。',
    '0B = STATE 不使用适配信息\n1B = 立即适配模式：用 ADT_S[i] 的物理偏差 PD_S 计算紧急模式（SMC=0）下的 SUB_INC1 脉冲数，或 SMC=1 时的 SUB_INC2 脉冲数'),
('DPLL_CTRL_0','AMT'): ('TRIGGER 适配模式：是否使用 TRIGGER 的适配信息。',
    '0B = TRIGGER 不使用适配信息\n1B = 立即适配模式：用 ADT_T[i] 的物理偏差 PD 计算普通模式及 SMC=1 时的 SUB_INC1 脉冲数'),
('DPLL_CTRL_0','IDS'): ('输入延迟 STATE：是否使用 STATE 信号 FT 部分传输的输入延迟信息。',
    '0B = 不使用延迟信息\n1B = FT 部分最多 24 位包含相应边沿的输入信号延迟值'),
('DPLL_CTRL_0','IDT'): ('输入延迟 TRIGGER：是否使用 TRIGGER 信号 FT 部分传输的输入延迟信息。',
    '0B = 不使用延迟信息\n1B = FT 部分最多 24 位包含相应边沿的输入信号延迟值'),
('DPLL_CTRL_0','SEN'): ('STATE 使能。',
    '0B = STATE 信号未使能（不考虑信号）\n1B = STATE 信号已使能'),
('DPLL_CTRL_0','TEN'): ('TRIGGER 使能。',
    '0B = TRIGGER 信号未使能（不考虑信号）\n1B = TRIGGER 信号已使能'),
('DPLL_CTRL_0','RMO'): ('参考模式：选择生成 SUB_INC1 的相关输入信号。SMC=1 的双同步模式：TRIGGER 生成 SUB_INC1、STATE 生成 SUB_INC2。注意：SMC=0 时 TRIGGER 与 STATE 都准备计算 SUB_INC1，RMO 决定用哪个。在后续 TRIGGER 斜坡处由普通模式切到紧急模式时，PSSC = PSSM ± 修正值（正向 + / 反向 −），修正值 = inc_cnt1 − nmb_t；在后续 STATE 斜坡处由紧急模式切回普通模式时，PSTC = PSTM ± 修正值，修正值 = inc_cnt1 − nmb_s。无进一步 TRIGGER/STATE 事件时由 CPU 执行上述修正。',
    '0B = 普通模式：信号 TRIGGER 用于生成 SUB_INC1 信号\n1B = 紧急模式（SMC=0）：信号 STATE 用于生成 SUB_INC1 信号'),
# ---- DPLL_CTRL_1 ----
('DPLL_CTRL_1','DMO'): ('DPLL 模式选择。',
    '0B = 自动结束模式：增量脉冲数达到后不再产生脉冲，直到收到下一个有效 TRIGGER/STATE；在达到定义脉冲数前收到新有效 TRIGGER/STATE 时，脉冲频率按 COA 描述的条件改变\n1B = 连续模式：预定义脉冲数与实际产生脉冲数的差可通过向 RAM 区域 1b 的 CNT_NUM_1 或 CNT_NUM_2 写相应脉冲数来影响脉冲频率'),
('DPLL_CTRL_1','DEN'): ('DPLL 使能。注意：DPLL 禁用时清零 DPLL_STATUS 寄存器位 31~0；部分控制位仅在 DEN=0 时可设；DEN 置 1 的同时不能写 DPLL_CTRL_1 的保护位。',
    '0B = DPLL 未使能；禁用会使 DPLL_STATUS 寄存器进入复位状态并保持到 DEN=1；此情况下不产生 DPLL 相关中断\n1B = DPLL 已使能'),
('DPLL_CTRL_1','IDDS'): ('SMC=0 时的输入方向检测策略。注意：仅 DPLL 禁用时可写；实现不需要时固定为零。SMC=0 时 TRIGGER 的方向信息总是在非斜坡出现时考虑（与本位值无关）。',
    '0B = 比较 THMI 值与 TRIGGER 有效/非斜坡间的时长来检测输入方向\n1B = SMC=0 时也使用 TDIR 输入信号检测输入方向'),
('DPLL_CTRL_1','COA'): ('自动结束模式（DMO=0）的修正策略。SMC=RMO=1 时 COA 用于 SUB_INC1 与 SUB_INC2。',
    '0B = 用 CMU_CLK0 的脉冲频率补足上一增量的缺失脉冲；脉冲生成单元的触发器复位后开始输出新脉冲。CMU_CLK0 频率不应超过系统时钟频率的一半\n1B = 上一增量的缺失脉冲均匀分摊到下一增量：在下一个有效输入事件出现时计算，缺失子脉冲数由最后两个有效 TRIGGER/STATE 事件的脉冲计数差决定；发送新脉冲前不复位脉冲生成单元的触发器'),
('DPLL_CTRL_1','PIT'): ('下一个有效 TRIGGER 的合理性值 PVT 是否与时间相关。',
    '0B = 合理性值与位置相关（PVT 包含 SUB_INC1 脉冲数）\n1B = 合理性值与时间相关（PVT 值须乘以最后增量时长 DT_T_ACT 并除以 1024）'),
('DPLL_CTRL_1','SGE1'): ('SUB_INC1 生成器使能。',
    '0B = SUB_INC1 生成器未使能\n1B = SUB_INC1 生成器已使能'),
('DPLL_CTRL_1','DLM1'): ('SUB_INC1 生成的直接装载模式。',
    '0B = DPLL 使用计算的 ADD_IN_CAL 值生成 SUB_INC1\n1B = 使用 CPU 提供的 ADD_IN_LD 值生成 SUB_INC1（保持有效直到 CPU 写新值）；计算的 ADD_IN 值按普通/紧急模式分别存为 RAM 中的 ADD_IN_CAL'),
('DPLL_CTRL_1','PCM1'): ('SUB_INC1 生成的脉冲修正模式。',
    '0B = DPLL 不使用 MPVAL1 中的修正值\n1B = DPLL 在普通与紧急模式下使用 MPVAL1 中的修正值'),
('DPLL_CTRL_1','SGE2'): ('SUB_INC2 生成器使能。',
    '0B = SUB_INC2 生成器未使能\n1B = SUB_INC2 生成器已使能'),
('DPLL_CTRL_1','DLM2'): ('SUB_INC2 生成的直接装载模式。',
    '0B = DPLL 使用计算的 ADD_IN_CAL 值生成 SUB_INC2\n1B = 使用 CPU 提供的 ADD_IN_LD 值生成 SUB_INC2（约束同 DLM1）'),
('DPLL_CTRL_1','PCM2'): ('SUB_INC2 生成的脉冲修正模式。',
    '0B = DPLL 不使用 MPVAL2 中的修正值\n1B = DPLL 使用 MPVAL2 中的修正值'),
('DPLL_CTRL_1','SYN_NS'): ('STATE 的同步数：HALF_SCALE 内虚拟增量的汇总数。HALF_SCALE（SYSF=0）或 FULL_SCALE（SYSF=1）中所有系统性缺失 STATE 事件之和；SYN_NS 个缺失 STATE 可分为任意数量的块。FULL_SCALE 的事件/缺失模式以 RAM 区域 1c3 的 NS 值表示。存储增量数须等于 2*(SNU+1−SYN_NS)（SYSF=0）或 2*(SNU+1)−SYN_NS（SYSF=1）。CPU 从固定参考点开始写入该模式；通过按适当关系设置 profile RAM 指针 APS_1C3 与实际增量的 APS 建立对应。仅当 (RMO=0 且 SMC=0) 或 DEN=0 时可写；修改前置 SSL=00；仅在 SSL>0 的 FULL_SCALE 后置 RMO=1；SMC=0 状态须在写入前后保持；STATE_EXT 置位时不可写、读为零。', None),
('DPLL_CTRL_1','SYN_NT'): ('TRIGGER 的同步数：HALF_SCALE 内虚拟增量的汇总数，即所有系统性缺失 TRIGGER 事件之和；SYN_NT 个缺失 TRIGGER 可分为任意数量的块。FULL_SCALE 的事件/缺失模式以 RAM 区域 2c 的 NT 值表示；存储增量数须等于 2*(TNU−SYN_NT)。CPU 从固定参考点写入；通过按适当关系设置 APT_2C 与实际增量的 APT 建立对应。仅当 (RMO=1 且 SMC=0) 或 DEN=0 时可写；修改前置 TSL=00；仅在 TSL>0 的 FULL_SCALE 后置 RMO=0。', None),
('DPLL_CTRL_1','LCD'): ('锁定条件定义。仅 DPLL 禁用时可写；实现不需要时固定为零。',
    '0B = 锁定条件为按 HALF_SCALE 模式预期缺失一次 TRIGGER（一个缺齿）\n1B = 锁定条件为缺失 n−1 次 TRIGGER（多一个齿）'),
('DPLL_CTRL_1','SWR'): ('软件复位：复位 DPLL 的所有寄存器与内部状态。仅在 DPLL 未使能（DEN=0）时置位 SWR 才执行软件复位。',
    '0B = 未使能软件复位\n1B = 使能软件复位'),
('DPLL_CTRL_1','SYSF'): ('FULL_SCALE 的 SYN_NS。SYN_NS 表示 HALF_SCALE（SYSF=0）或 FULL_SCALE（SYSF=1）中所有系统性缺失 STATE 事件之和。仅当 (RMO=0 且 SMC=0) 或 DEN=0 时可写；修改前置 SSL=00，仅在 SSL>0 的 FULL_SCALE 后置 RMO=1；SMC=0 状态须在写入前后保持。',
    '0B = SYN_NS 值对 HALF_SCALE 有效\n1B = SYN_NS 值对 FULL_SCALE 有效'),
('DPLL_CTRL_1','TS0_HRS'): ('时间戳高分辨率 STATE。仅 DPLL 禁用时可写。',
    '0B = 所用 DPLL 输入 TBU_TS0 位的分辨率等于 STATE 输入时间戳分辨率\n1B = STATE 输入时间戳分辨率是 TBU_TS0 输入的 8 倍'),
('DPLL_CTRL_1','TS0_HRT'): ('时间戳高分辨率 TRIGGER。仅 DPLL 禁用时可写。',
    '0B = 所用 DPLL 输入 TBU_TS0 位的分辨率等于 TRIGGER 输入时间戳分辨率\n1B = TRIGGER 输入时间戳分辨率是 TBU_TS0 输入的 8 倍'),
('DPLL_CTRL_1','SMC'): ('同步电机控制 (Synchronous Motor Control)。仅 DPLL 禁用时可写。',
    '0B = TRIGGER 与 STATE 输入用于 SMC 以外的控制\n1B = TRIGGER 输入反映 SMC 的组合传感器信号；RMO=1 时 STATE 也反映另一个组合传感器信号'),
('DPLL_CTRL_1','SSL'): ('STATE 斜坡选择：定义信号 STATE 的有效斜坡（每个有效斜坡是一个由 SNU 定义的事件）。仅 DEN=0 时设置。FSD=1 为首个 STATE 输入信号检测后的斜坡敏感；FSD=0 为首个输入信号边沿的电平敏感。仅当 (RMO=0 且 SMC=0) 或 DEN=0 时可写；SMC=0 状态须在写入前后保持。',
    '00B = FSD=1：不使用 STATE 的斜坡（仅普通模式有意义）；FSD=0：不使用 STATE 输入信号（仅普通模式有意义）\n01B = FSD=1：低到高斜坡为有效斜坡（仅考虑信号值 1 的输入）；FSD=0：高输入电平为有效斜坡（仅考虑信号值 1 的输入）\n10B = FSD=1：高到低斜坡为有效斜坡（仅考虑信号值 0 的输入）；FSD=0：低输入电平为有效斜坡（仅考虑信号值 0 的输入）\n11B = FSD=1：两个斜坡都是有效斜坡；FSD=0：两个输入信号电平都是有效电平'),
('DPLL_CTRL_1','TSL'): ('TRIGGER 斜坡选择：定义信号 TRIGGER 的有效斜坡（每个有效斜坡是由 TNU 定义的事件）。仅 DEN=0 时设置。FTD=1 为首个 TRIGGER 输入信号检测后的斜坡敏感；FTD=0 为首个输入边沿的电平敏感。仅当 (RMO=1 且 SMC=0) 或 DEN=0 时可写；SMC=0 状态须在写入前后保持。',
    '00B = FTD=1：不使用 TRIGGER 斜坡（仅紧急模式有意义）；FTD=0：不使用 TRIGGER 输入信号（仅普通模式有意义）\n01B = FTD=1：低到高斜坡为有效斜坡（仅考虑信号值 1）；FTD=0：高输入电平为有效斜坡（仅考虑信号值 1）\n10B = FTD=1：高到低斜坡为有效斜坡（仅考虑信号值 0）；FTD=0：低输入电平为有效斜坡（仅考虑信号值 0）\n11B = FTD=1：两个斜坡都是有效斜坡；FTD=0：两个输入信号电平都是有效电平'),
}

# ---- CTRL_2~5 动作使能 ----
for _r, _base in (("DPLL_CTRL_2", 0), ("DPLL_CTRL_3", 8), ("DPLL_CTRL_4", 16), ("DPLL_CTRL_5", 24)):
    _en_key = ('AENx (x=0-7)' if _base == 0 else 'AENx (x=%d-' % _base)
    _wa_key = ('WADx (x=0-7)' if _base == 0 else 'WADx (x=%d-' % (_base + 8))
    _cn1 = 'ACTION_x 使能：仅当同一访问中相应 WADx 位置位时才可写；DPLL 禁用时也可由 CPU 为调试目的设置。仅在 DPLL 运行（DEN=1）时生效。WADi=1 时仅相应 AENi 位可写；WADi=0 时 AENi 保持不变。'
    _cd1 = '0B = 相应动作未使能\n1B = 相应动作已使能'
    _cn2 = 'ACTION_x 的写控制位。WADx=1 时仅相应 AENx 位可写；WADx=0 时 AENx 保持不变。'
    _cd2 = '0B = 相应 AENx 位不可写\n1B = 相应 AENx 位可写'
    _CN14[(_r, _en_key)] = (_cn1, _cd1)
    _CN14[(_r, _wa_key)] = (_cn2, _cd2)

# ---- 生成式：数据/状态字段模式翻译 ----
_DATA_PAT = [
    (r'^Actual value of the.*counter.*$', '计数器实际值。'),
    (r'^(.*)Number of (.*)$', None),
    (r'^Number of (.*)$', r'\1 的数量'),
]
def _auto(name, desc):
    t = re.sub(r'\s+', ' ', desc).strip()
    if m := re.match(r'^Number of (.*)$', t):
        return '%s 的数量' % m.group(1)
    if m := re.match(r'^(.*?)(?: value| Value)$', t):
        base = m.group(1).strip()
        return base + ' 值' if base else None
    if m := re.match(r'^(.*)interrupt$', t):
        return m.group(1) + '中断'
    if m := re.match(r'^(\S+) of (.*)$', t):
        return '%s 的 %s' % (m.group(2), m.group(1))
    return None

try:
    _rows = json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'gtm_fields_flat.json'), encoding='utf-8'))
    for r in _rows:
        if not r['reg'].startswith('DPLL') or (r['reg'], r['field']) in _CN14:
            continue
        cn = _auto(r['field'], r['desc_en'])
        if cn:
            cds = []
            for line in r['coding_en']:
                m = re.match(r'^([01]B|[0-9A-F]+H)\s+(.*)$', line)
                if m:
                    cds.append('%s = %s' % (m.group(1), m.group(2)))
            _CN14[(r['reg'], r['field'])] = (cn, chr(10).join(cds))
except OSError:
    pass

CN14 = _CN14
