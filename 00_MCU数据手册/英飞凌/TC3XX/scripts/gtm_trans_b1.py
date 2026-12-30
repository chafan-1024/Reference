# -*- coding: utf-8 -*-
"""GTM 翻译批次1：TOP顶层（REV/RST/CTRL/AEI_ADDR_XPT/AEI_STA_XPT/IRQ_NOTIFY/
IRQ_EN/IRQ_FORCINT/IRQ_MODE/BRIDGE_MODE/BRIDGE_PTR1/BRIDGE_PTR2/EIRQ_EN/CFG/CLC/OCS）
格式：键=(寄存器, 字段)；值=(描述中文, 编码中文或空)。
"""

CN1 = {
# ---- REV ----
('REV','STEP'): ('GTM 发布步骤号。', None),
('REV','NO'): ('交付编号。定义 GTM 规格的交付编号。', None),
('REV','MINOR'): ('次版本号。定义 GTM 规格的次版本号。', None),
('REV','MAJOR'): ('主版本号。定义 GTM 规格的主版本号。', None),
('REV','DEV_CODE0'): ('器件编码数字 0。', None),
('REV','DEV_CODE1'): ('器件编码数字 1。', None),
('REV','DEV_CODE2'): ('器件编码数字 2。', None),
# ---- RST ----
('RST','BRIDGE_MOD'): ('GTM_BRIDGE_MODE 写禁止。',
    '0B = 允许写 GTM_BRIDGE_MODE 寄存器\n1B = 禁止写 GTM_BRIDGE_MODE 寄存器'),
# ---- CTRL ----
('CTRL','RF_PROT'): ('RST 与 FORCINT 保护。',
    '0B = 软件全局复位 RST、软件中断 FORCINT、软件 RAM 复位功能使能\n1B = 软件全局复位 RST、软件中断 FORCINT、软件 RAM 复位功能禁用'),
('CTRL','TO_MODE'): ('AEI 超时模式。',
    '0B = 观察模式：timeout_counter=0 时，地址与读写信号连同超时标志一起存入 GTM_AEI_ADDR_XPT 寄存器；后续 timeout_counter=0 的访问不会覆盖第一条记录。清除超时标志/aei_status 错误码后恢复记录下一次错误访问\n1B = 中止模式：除观察模式外，挂起的访问被中止（在 aei_status 上报告非法模块访问并发送 ready）；读访问时以数据 0 应答后续 AEI 访问'),
('CTRL','TO_VAL'): ('AEI 超时值。定义超时事件发生前的周期数；TO_VAL=0 时 AEI 超时功能禁用。', None),
('CTRL','AEIM_CLUSTE'): ('AEIM 簇号。依据 AEI 主端口访问状态反映中断 AEIM_USP_ADDR、AEIM_IM_ADDR、AEIM_USP_BE。注意：若相应中断通知位(6:4)之一置位，本位域被冻结，直到通知位(6:4)被清除。', None),
# ---- AEI_ADDR_XPT ----
('AEI_ADDR_XPT','TO_ADDR'): ('AEI 超时地址。定义发生 AEI 超时事件的 AEI 地址。', None),
('AEI_ADDR_XPT','TO_W1R0'): ('AEI 超时读/写标志。定义发生 AEI 超时事件的访问的读/写标志。', None),
# ---- AEI_STA_XPT ----
('AEI_STA_XPT','ADDR'): ('AEI 异常地址。捕获第一条导致 AEI 状态非零的 AEI 访问地址；清除 GTM_IRQ_NOTIFY 中的中断标志 AEI_USP_ADDR、AEI_USP_BE、AEI_IM_ADDR 可清除本位域。', None),
('AEI_STA_XPT','W1R0'): ('AEI 异常读/写标志。定义发生 AEI 非零事件的访问的读/写标志，同时捕获第一条非零状态访问的地址；清除方式同 ADDR。', None),
# ---- IRQ_NOTIFY ----
('IRQ_NOTIFY','AEI_TO_XPT'): ('发生 AEI 超时异常。向本位写 1 清除；读访问不改变位状态。',
    '0B = 无中断发生\n1B = AEI 超时检测单元发出了 AEI_TO_XPT 中断'),
('IRQ_NOTIFY','AEI_USP_ADD'): ('AEI 不支持地址中断。',
    '0B = 无中断发生\n1B = AEI 接口发出了 AEI_USP_ADDR 中断'),
('IRQ_NOTIFY','AEI_IM_ADDR'): ('AEI 非法模块地址中断。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = AEI 接口发出了 AEI_IM_ADDR 中断'),
('IRQ_NOTIFY','AEI_USP_BE'): ('AEI 不支持字节使能中断。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = AEI 接口发出了 AEI_USP_BE 中断'),
('IRQ_NOTIFY','AEIM_USP_AD'): ('AEI 主端口不支持地址中断。',
    '0B = 无中断发生\n1B = AEI 主端口接口发出了 AEIM_USP_ADDR 中断'),
('IRQ_NOTIFY','AEIM_IM_ADD'): ('AEI 主端口非法模块地址中断。',
    '0B = 无中断发生\n1B = AEI 主端口接口发出了 AEIM_IM_ADDR 中断'),
('IRQ_NOTIFY','AEIM_USP_BE'): ('AEI 主端口不支持字节使能中断。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = AEI 主端口接口发出了 AEIM_USP_BE 中断'),
('IRQ_NOTIFY','CLK_EN_ERR'): ('时钟使能错误中断。写 1 清除；读不变。INT_CLK_EN_GEN=1 时读为零。',
    '0B = 无中断发生\n1B = 时钟使能看门狗发出了 CLK_EN_ERR 中断'),
('IRQ_NOTIFY','CLK_PER_ERR'): ('时钟周期错误中断。写 1 清除；读不变。INT_CLK_EN_GEN=1 时读为零。',
    '0B = 无中断发生\n1B = 时钟使能看门狗发出了 CLK_PER_ERR 中断'),
('IRQ_NOTIFY','CLK_EN_ERR_'): ('CLK_EN_ERR 事件发生时的错误时钟使能状态（aei_sys_clk/2）。仅在 INT_CLK_EN_GEN=0 时可用；INT_CLK_EN_GEN=1 时读为零。',
    '0B = 内部时钟 aei_sys_clk/2 禁用\n1B = 内部时钟 aei_sys_clk/2 使能'),
('IRQ_NOTIFY','CLK_EN_EXP_'): ('CLK_EN_ERR 事件发生时的期望时钟使能状态（aei_sys_clk/2）。仅在 INT_CLK_EN_GEN=0 时可用；INT_CLK_EN_GEN=1 时读为零。',
    '0B = 内部时钟 aei_sys_clk/20 禁用\n1B = 内部时钟 aei_sys_clk/20 使能'),
# ---- IRQ_FORCINT ----
('IRQ_FORCINT','TRG_AEI_TO_'): ('软件触发 AEI_TO_XPT_IRQ 中断。本位受 CTRL 的 RF_PROT 位写保护。',
    '0B = 不触发中断\n1B = 使 AEI_TO_XPT_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_AEI_USP'): ('软件触发 AEI_USP_BE_IRQ 中断。受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 AEI_USP_BE_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_AEI_IM_'): ('软件触发 AEI_IM_ADDR_IRQ 中断。受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 AEI_IM_ADDR_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_AEIM_US'): ('软件触发 AEIM_USP_BE_IRQ 中断。受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 AEIM_USP_BE_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_AEIM_IM'): ('软件触发 AEIM_IM_ADDR_IRQ 中断。受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 AEIM_IM_ADDR_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_CLK_EN_'): ('软件触发 CLK_EN_ERR_IRQ 中断。受 RF_PROT 写保护；INT_CLK_EN_GEN=1 时读为零。',
    '0B = 不触发中断\n1B = 使 CLK_EN_ERR_IRQ 中断置位一个时钟周期'),
('IRQ_FORCINT','TRG_CLK_PE'): ('软件触发 CLK_PER_ERR_IRQ 中断。受 RF_PROT 写保护；INT_CLK_EN_GEN=1 时读为零。',
    '0B = 不触发中断\n1B = 使 CLK_PER_ERR_IRQ 中断置位一个时钟周期'),
# ---- IRQ_MODE ----
('IRQ_MODE','IRQ_MODE'): ('AEI 超时与地址监控中断的中断策略模式选择。中断模式见手册 28.4.5 节；仅对所述六个中断有效。',
    '00B = 电平模式\n01B = 脉冲模式\n10B = 脉冲-通知模式\n11B = 单脉冲模式'),
# ---- BRIDGE_MODE ----
('BRIDGE_MODE','BRG_MODE'): ('定义 AEI 桥的工作模式。复位值取决于芯片厂商选择的硬件配置；不得写入 0。',
    '0B = AEI 桥工作于 sync_bridge（同步桥）模式\n1B = AEI 桥工作于 async_bridge（异步桥）模式'),
('BRIDGE_MODE','MSK_WR_RSP'): ('写响应屏蔽。写缓冲有效时（MSK_WR_RSP=1），动作的执行可能因事务缓冲中等待服务的先前写动作而延迟——对 GTM 以外外设的总线访问可能先于 GTM 缓冲的写访问执行；应用设计须考虑这一点，否则可能出现意外行为。',
    '0B = 不屏蔽写响应：因 GTM 内部仲裁，执行的延迟随所选地址而不同，之后通过 AEI_STATUS 向总线接口报告访问状态\n1B = 屏蔽写响应：桥的写缓冲被激活，实际访问存入写缓冲，总线接口无延迟地报告访问被接受（AEI_STATUS=00）；写缓冲满时实际访问推迟到缓冲空出。注意：已执行写访问的状态可通过 GTM_IRQ_NOTIFY 的通知位 AEI_USP_ADDR、AEI_IM_ADDR、AEI_USP_BE 观察'),
('BRIDGE_MODE','BYPASS_SYNC'): ('旁路同步器触发器。仅在 BRG_MODE=1 时有效。',
    '0B = 使用同步器触发器：因同步（aei_clk→aei_sys_clk 及反向）引入额外延迟；当 aei_clk 与 aei_sys_clk 由相互独立的时钟源完全异步运行时必须使用此设置\n1B = 旁路同步器触发器：无同步附加延迟；当 aei_clk 与 aei_sys_clk 由同一时钟源经门控或分频产生、且时钟边沿零偏移时可用'),
('BRIDGE_MODE','MODE_UP_PG'): ('模式更新进行中。',
    '1B = 更新进行中'),
('BRIDGE_MODE','BUFF_OVL'): ('缓冲溢出标志。外部总线发出多次中止、或 FBC=0 时启动流水线指令（见 GTM_BRIDGE_PTR1）可能发生缓冲溢出。',
    '0B = 未发生缓冲溢出\n1B = 发生缓冲溢出'),
('BRIDGE_MODE','SYNC_INPUT_'): ('同步桥模式下的附加流水级（厂商实现）。',
    '0B = 未实现附加流水级\n1B = 已实现附加流水级：同步模式下所有访问增加一个时钟周期'),
('BRIDGE_MODE','BRG_RST'): ('桥软件复位。写入后自动清零。',
    '0B = 无桥复位请求\n1B = 桥复位请求'),
('BRIDGE_MODE','BUFF_DPT'): ('AEI 桥缓冲深度。指示 GTM AEI 桥实现的缓冲深度；复位值取决于芯片厂商的硬件配置。', None),
# ---- BRIDGE_PTR1 ----
('BRIDGE_PTR1','NEW_TRAN_P'): ('新事务指针。', None),
('BRIDGE_PTR1','FIRST_RSP_P'): ('首个响应指针。', None),
('BRIDGE_PTR1','TRAN_IN_PGR'): ('进行中事务指针（acquire）。', None),
('BRIDGE_PTR1','ABT_TRAN_P'): ('被中止的进行中事务指针。', None),
('BRIDGE_PTR1','FBC'): ('空闲缓冲计数。空闲缓冲条目数；初值取决于硬件配置（见 GTM_BRIDGE_MODE 的 BUFF_DPT）。', None),
('BRIDGE_PTR1','RSP_TRAN_R'): ('响应事务就绪。', None),
# ---- BRIDGE_PTR2 ----
('BRIDGE_PTR2','TRAN_IN_PGR'): ('进行中事务指针（acquire2）。', None),
# ---- EIRQ_EN ----
('EIRQ_EN','CLK_PER_ERR'): ('CLK_PER_ERR_EIRQ 错误中断使能。读为零，应写零。',
    '0B = 禁用错误中断，中断不向 GTM 外部可见\n1B = 使能错误中断，中断向 GTM 外部可见'),
# ---- CFG ----
('CFG','SRC_IN_MUX'): ('GTM_TIM[i]_AUX_IN 输入源选择。详见手册图 9。',
    '0B = TIM[i] 使用 TOM[n] 的输出\n1B = TIM[i] 使用同簇 TOM[i] 的输出'),
# ---- CLC ----
('CLC','DISR'): ('模块禁用请求位。用于 GTM 模块的使能/禁用控制。',
    '0B = 无禁用请求\n1B = 请求禁用'),
('CLC','DISS'): ('模块禁用状态位。指示 GTM 模块当前状态。',
    '0B = GTM 模块已使能\n1B = GTM 模块已禁用'),
('CLC','EDIS'): ('睡眠模式使能控制。用于模块睡眠模式控制。',
    '0B = 使能\n1B = 禁用'),
# ---- OCS ----
('OCS','SUS'): ('OCDS 挂起控制。控制对来自 OCDS 触发开关 (OTGS) 的挂起信号的敏感度；其余组合保留。',
    '0H = 不挂起\n1H = 硬挂起：时钟立即关闭；硬挂起模式下寄存器不可读写（除 OCS 与调试寄存器外，且 TRIGOUT*/INTOUT* 寄存器同样不可写）\n2H = 软挂起（GTM 停机模式）：软挂起模式下寄存器可读写'),
('OCS','SUS_P'): ('SUS 写保护。仅当 SUS_P 为 1 时 SUS 才能被写入，否则保持不变。读为 0。', None),
('OCS','SUSSTA'): ('挂起状态。',
    '0B = 模块尚未挂起\n1B = 模块已挂起'),
}
