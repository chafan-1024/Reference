# -*- coding: utf-8 -*-
"""GTM 翻译批次5：CCM 簇配置。"""

CN5 = {
# ---- CCMi_PROT ----
('CCMi_PROT','CLS_PROT'): ('簇写保护。',
    '0B = 簇配置寄存器的写保护禁用\n1B = 簇配置寄存器的写保护使能'),
# ---- CCMi_CFG ----
('CCMi_CFG','CLS_CLK_DIV'): ('簇时钟分频。本位域镜像寄存器 GTM_CLS_CLK_CFG 的 CLS[i]_CLK_DIV 位域（i 为簇索引）。',
    '00B = 簇禁用\n01B = 簇使能（无时钟分频）\n10B = 簇使能（2 分频）\n11B = 保留，勿用'),
('CCMi_CFG','TBU_DIR1'): ('TBU 模块的 DIR1 输入信号。',
    '0B = 正向\n1B = 反向'),
('CCMi_CFG','TBU_DIR2'): ('TBU 模块的 DIR2 输入信号。',
    '0B = 正向\n1B = 反向'),
# ---- CCMi_CMU_CLK_CFG ----
('CCMi_CMU_CLK_CFG','CLKx_SRC'): ('时钟 x 的源信号选择。',
    '01B = 用 CMU 的 CMU_CLK8 信号作为簇内 CMU_CLKx\n10B = 用 TIM[i]_EXT_CAPTURE(x) 信号作为簇内 CMU_CLKx\n11B = 保留'),
# ---- CCMi_CMU_FXCLK_CFG ----
('CCMi_CMU_FXCLK_CFG','FXCLK0_SRC'): ('固定时钟 0 的源信号选择。未列出的位域值保留；仅当 CCM[i]_PROT 的 CLS_PROT 清零时这些位才可写。',
    '0H = 用 CMU 的 CMU_FXCLK0 信号作为簇内 CMU_FXCLK0\n1H = 用 CMU 的 CMU_CLK8 信号作为簇内 CMU_FXCLK0'),
# ---- CCMi_AEIM_STA ----
('CCMi_AEIM_STA','AEIM_XPT_AD'): ('异常地址。', None),
('CCMi_AEIM_STA','AEIM_XPT_ST'): ('AEIM 异常状态。',
    '01B = MCS 总线主访问的字节寻址无效\n10B = MCS 总线主访问的模块访问非法\n11B = MCS 总线主访问了不支持的地址'),
# ---- CCMi_ARPz_CTRL ----
('CCMi_ARPz_CTRL','ADDR'): ('ARP 基地址：地址范围保护器 z 的基地址。仅位 5~AAW-1 以寄存器实现；位 AAW~15 为保留位（读写恒为 0）。位 0、1 功能上参与 ARP 定义但读写恒为 0。受保护地址范围的实际基址仅由 ADDR 位域的高 AAW-(SIZE+2) 位（位 2+SIZE 至位 AAW-1）定义，低 SIZE+2 位（位 0~SIZE+1）在地址计算中被忽略并视为 0。仅当 CCM[i]_PROT 的 CLS_PROT 清零时才可写。', None),
('CCMi_ARPz_CTRL','SIZE'): ('ARP 大小：存储器范围保护器 z 的大小。受保护存储器范围的实际大小为 2^SIZE 个地址位置（SIZE 按无符号整数解释）。仅当 CLS_PROT 清零时才可写。', None),
('CCMi_ARPz_CTRL','WPROT_AEI'): ('AEI 从端写保护。本 ARP 保护的地址区间为 [(ADDR AND NOT 4*(2^SIZE-1)); (ADDR AND NOT 4*(2^SIZE-1)) + 4*(2^SIZE-1)]（按字节寻址、SIZE 与 ADDR 为无符号整数；NOT/AND 为按位运算；相邻存储位置的增量恒为 4）。仅当 CLS_PROT 清零时才可写。',
    '0B = 禁用 AEI 从端对地址范围的写保护\n1B = 使能 AEI 从端对地址范围的写保护'),
# ---- CCMi_ARPz_PROT ----
('CCMi_ARPz_PROT','WPROTy (y=0-'): ('MCS 通道 y 的写保护禁用。',
    '1B = 使能 MCS 通道 y 对 ARP 地址范围的写保护'),
# ---- CCMi_HW_CONF ----
('CCMi_HW_CONF','GRSTEN'): ('全局复位使能。',
    '0B = 全局 GTM 复位寄存器禁用\n1B = 全局 GTM 复位寄存器使能'),
('CCMi_HW_CONF','BRIDGE_MOD'): ('复位后的桥模式。',
    '1B = 复位后桥以异步模式启动'),
('CCMi_HW_CONF','SYNC_INPUT_'): ('同步桥模式下的附加流水级。',
    '0B = 未实现附加流水级\n1B = 已实现附加流水级：同步模式下所有访问增加一个时钟周期'),
('CCMi_HW_CONF','CFG_CLOCK_'): ('每次 ARU 传输的时钟数。注意：本值也决定寄存器 GTM_CLS_CLK_CFG 中配置位的可用性——CFG_CLOCK_RATE=0 时 CLS[x]_CLK_DIV 仅 00B/01B 有效；=1 时 00B/01B/10B 有效。',
    '0B = 每个系统时钟调度一次 ARU 传输\n1B = 每两个系统时钟调度一次 ARU 传输（ARU 传输率为系统时钟频率的一半）'),
('CCMi_HW_CONF','ATOM_OUT_R'): ('ATOM_OUT 复位电平。注意：本值表示复位后的 ATOM 输出电平；其反值是所有 ATOM 通道位 SL 的复位值。',
    '0B = ATOM_OUT 复位电平为 0\n1B = ATOM_OUT 复位电平为 1'),
('CCMi_HW_CONF','ATOM_TRIG_C'): ('不带同步寄存器的 ATOM 触发链长度（实例 i 的 ATOM_TRIG_<i> 输出接实例 i+1 的输入）。有效值 1~7；1 表示每个实例后都放置一个同步寄存器。', None),
('CCMi_HW_CONF','TOM_OUT_RS'): ('TOM_OUT 复位电平。注意：本值表示复位后的 TOM 输出电平；其反值是所有 TOM 通道位 SL 的复位值。',
    '0B = TOM_OUT 复位电平为 0\n1B = TOM_OUT 复位电平为 1'),
('CCMi_HW_CONF','TOM_TRIG_C'): ('不带同步寄存器的 TOM 触发链长度（实例 i 的 TOM_TRIG_<i> 输出接实例 i+1 的输入）。有效值 1~7；1 表示每个实例后都放置一个同步寄存器。', None),
('CCMi_HW_CONF','RAM_INIT_RS'): ('复位后 RAM 初始化。',
    '1B = 复位后 RAM 被初始化'),
('CCMi_HW_CONF','ARU_CONNEC'): ('定义并行 ARU 端口数量。',
    '1B = 有一个 ARU 端口可用'),
('CCMi_HW_CONF','IRQ_MODE_L'): ('IRQ_MODE_LEVEL。',
    '1B = 电平模式可用'),
('CCMi_HW_CONF','IRQ_MODE_P'): ('IRQ_MODE_PULSE_NOTIFY。',
    '1B = 脉冲-通知模式可用'),
('CCMi_HW_CONF','IRQ_MODE_SI'): ('IRQ_MODE_SINGLE_PULSE。',
    '1B = 单脉冲模式可用'),
('CCMi_HW_CONF','ATOM_TRIG_I'): ('不带同步寄存器的 ATOM 内部触发链长度。定义每隔多少个 ATOM 通道在触发链中插入一个同步寄存器；有效值 1~8，4 表示在 ATOM 实例的通道 4 处放置同步寄存器。', None),
('CCMi_HW_CONF','TOM_TRIG_IN'): ('不带同步寄存器的 TOM 内部触发链长度。有效值 1~16；8 表示在 TOM 实例的通道 8 处放置同步寄存器。', None),
('CCMi_HW_CONF','INT_CLK_EN_'): ('内部时钟使能生成。',
    '0B = 使用 GTM 外部时钟使能信号\n1B = 使用 GTM 内部时钟使能信号'),
# ---- CCMi_TIM_AUX_IN_SRC ----
('CCMi_TIM_AUX_IN_SRC','SRC_CHz'): ('定义 TIM[i] 通道 z 的 AUX_IN 源。SEL_OUT_N_CHz=0 时：选择 CDTM[z].DTMz 输出 DTM_OUTz（较小编号通道）/ SEL_OUT_N_CHz=1 时：选择 CDTM[z].DTM4 输出 DTM_OUT0（较大编号通道）。',
    '0B = TIM[i] 较小编号通道的 AUX_IN 源 = CDTM[z].DTMz 输出 DTM_OUTz\n1B = TIM[i] 较大编号通道的 AUX_IN 源 = CDTM[z].DTM4 输出 DTM_OUT0 / DTM_OUT1_N'),
('CCMi_TIM_AUX_IN_SRC','SEL_OUT_N_'): ('选择 DTM_OUT 或 DTM_OUT_N 信号作为 TIM[i] 通道 z 的 AUX_IN 源。',
    '0B = 用 DTM_OUT 信号作为 TIM[0] 的 AUX_IN 源\n1B = 用 DTM_OUT_N 信号作为 TIM[0] 的 AUX_IN 源'),
# ---- CCMi_EXT_CAP_EN ----
('CCMi_EXT_CAP_EN','TIM_I_EXT_CA'): ('TIM[i]_EXT_CAPTURE 信号转发到 MCS[i] 的使能。',
    '00H = 禁用把信号 TIM[i]_EXT_CAPTURE 转发到 MCS[i]\n01H = 使能把信号 TIM[i]_EXT_CAPTURE 转发到 MCS[i]'),
('CCMi_EXT_CAP_EN','TIM_IP1_EXT_'): ('TIM[i+1]_EXT_CAPTURE 信号转发使能。',
    '01H = 使能把信号 TIM[i+1]_EXT_CAPTURE 转发到 MCS[i]'),
# ---- CCMi_TOM_OUT / CCMi_ATOM_OUT ----
('CCMi_TOM_OUT','TOM_OUT'): ('TOM[i]_OUT 所有通道的输出电平快照。', None),
('CCMi_TOM_OUT','TOM_OUT_N'): ('TOM[i]_OUT_N 所有通道的输出电平快照。', None),
('CCMi_ATOM_OUT','ATOM_I_OUT'): ('ATOM[i]_OUT_N 所有通道的输出电平快照。', None),
('CCMi_ATOM_OUT','ATOM_IP1_O'): ('ATOM[i+1]_OUT_N 所有通道的输出电平快照。', None),
}
