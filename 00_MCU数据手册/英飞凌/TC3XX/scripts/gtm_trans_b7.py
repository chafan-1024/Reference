# -*- coding: utf-8 -*-
"""GTM 翻译批次7：TOM 输出模块。TGC0/TGC1 变体共享同一字段表。"""

_TGC_UPEN = ('00B = 写：任意（位1:0 不变）/ 读：更新禁用\n01B = 禁用更新 / --\n10B = 使能更新 / --\n11B = 写：任意（位1:0 不变）/ 读：更新使能')
_ENDIS_CD = ('00B = 任意：更新触发时 ENDIS_STAT 的位1:0 不变\n01B = 更新触发时禁用通道\n10B = 更新触发时使能通道\n11B = 不改变本寄存器的位1:0')
_ENDIS_ST = ('00B = 任意（位1:0 不变）/ 通道禁用\n01B = 禁用通道 / --\n10B = 使能通道 / --\n11B = 任意（位1:0 不变）/ 通道使能')
_OUTEN_CD = ('00B = 任意：更新触发时 OUTEN_STAT 的位1:0 不变\n01B = 更新触发时禁用通道输出\n10B = 更新触发时使能通道输出\n11B = 不改变本寄存器的位1:0')
_OUTEN_ST = ('00B = 任意（位1:0 不变）/ 输出禁用\n01B = 禁用输出 / --\n10B = 使能输出 / --\n11B = 任意（位1:0 不变）/ 输出使能')
_FUPD_CD = ('00B = 任意（位1:0 不变）/ 强制更新禁用\n01B = 禁用强制更新 / --\n10B = 使能强制更新 / --\n11B = 任意（位1:0 不变）/ 强制更新使能')
_CLK_SRC = ('ECLK_SRC=0 / ECLK_SRC=1 时：\n000B = 选择 CMU_FXCLK(0) / 同左\n001B = 选择 CMU_FXCLK(1) / 同左\n010B = 选择 CMU_FXCLK(2) / 同左\n011B = 选择 CMU_FXCLK(3) / 同左\n100B = 选择 CMU_FXCLK(4) / 同左\n101B = 通道时钟停止 / 选择 TRIG[x-1]\n110B = 通道时钟停止 / 选择 TIM_EXT_CAPTURE[x]\n111B = 通道时钟停止 / 保留')

CN7 = {}
for _reg in ('TOMi_TGC0_GLB_CTRL', 'TOMi_TGC1_GLB_CTRL'):
    CN7[(_reg, 'HOST_TRIG')] = ('触发请求信号（见 TGC0、TGC1），用于更新 ENDIS_STAT 与 OUTEN_STAT 寄存器。触发更新后本标志自动复位。',
        '0B = 无触发请求\n1B = 置位触发请求')
    CN7[(_reg, 'RST_CHx')] = ('通道 x 软件复位：寄存器恢复复位值、通道 x 操作立即停止；SR 触发器 SOUR 置 1。',
        '0B = 无动作\n1B = 复位通道 x')
    CN7[(_reg, 'UPEN_CTRLx')] = ('TOM 通道 x 对寄存器 CM0、CM1、CLK_SRC 的更新使能。写/读：', _TGC_UPEN)
for _reg in ('TOMi_TGC0_ENDIS_CTRL', 'TOMi_TGC1_ENDIS_CTRL'):
    CN7[(_reg, 'ENDIS_CTRLx')] = ('TOM 通道 x 使能/禁用更新值。通道禁用时计数器 CN0 停止、SOU 单元输出寄存器置为控制位 SL 的反值；使能事件时 CN0 从当前值继续计数。FREEZE=1 时：禁用则 CN0 停止，使能事件时 CN0 从当前值继续计数。双位值写法：输出禁用（OUTEN[0]=0）时 TOM 通道 0 输出 TOM[i]_CH0_OUT 为位 SL 的反值。', _ENDIS_CD)
for _reg in ('TOMi_TGC0_ENDIS_STAT', 'TOMi_TGC1_ENDIS_STAT'):
    CN7[(_reg, 'ENDIS_STATx')] = ('TOM 通道 x 使能/禁用更新值。通道禁用时计数器 CN0 停止、SOU 单元输出寄存器置为控制位 SL 的反值；使能事件时 CN0 从当前值继续计数。FREEZE=1 时：禁用则 CN0 停止，使能事件时 CN0 从当前值继续计数。', _ENDIS_ST)
for _reg in ('TOMi_TGC0_ACT_TB', 'TOMi_TGC1_ACT_TB'):
    CN7[(_reg, 'ACT_TB')] = ('时基值：与所选信号 TBU_TS[x]（x=0..2）比较的有符号比较值。若所选 TBU_TS[x] 值在区间 [ACT_TB-0x7FFFFF, ACT_TB] 内，事件在过去、立即产生触发；否则事件在未来，当 TBU_TS[x] 等于 ACT_TB 时产生触发。', None)
    CN7[(_reg, 'TB_TRIG')] = ('置位触发请求。所选时基单元（TBU_TS0/1/2，如存在）达到 ACT_TB 值且寄存器更新被触发后，本标志自动复位。',
        '0B = 无触发请求\n1B = 置位触发请求')
    CN7[(_reg, 'TBU_SEL')] = ('选择用于比较的时基。组合 10 仅在器件 TBU 有三个时基通道时适用，否则保留。请结合 GTM 体系结构框图确认本器件 TBU 的通道数。',
        '00B = 选择 TBU_TS0\n01B = 选择 TBU_TS1\n10B = 选择 TBU_TS2\n11B = 同 00'),
for _reg in ('TOMi_TGC0_OUTEN_CTRL', 'TOMi_TGC1_OUTEN_CTRL'):
    CN7[(_reg, 'OUTEN_CTRL')] = ('输出 TOM[i]_CHx_OUT 的使能/禁用更新值。通道禁用（ENDIS[0]=0）或输出禁用（OUTEN[0]=0）时，TOM 通道 0 输出 TOM[i]_CH0_OUT 为位 SL 的反值。', _OUTEN_CD)
for _reg in ('TOMi_TGC0_OUTEN_STAT', 'TOMi_TGC1_OUTEN_STAT'):
    CN7[(_reg, 'OUTEN_STAT')] = ('输出 TOM[i]_CHx_OUT 的控制/状态。', _OUTEN_ST)
for _reg in ('TOMi_TGC0_FUPD_CTRL', 'TOMi_TGC1_FUPD_CTRL'):
    CN7[(_reg, 'FUPD_CTRLx')] = ('强制更新 TOM 通道 x 的操作寄存器：由 HOST_TRIG、ACT_TB 比较匹配或内部触发发起。写/读：强制更新请求被保存并同步到所选 FXCLK 执行。', _FUPD_CD)
# ---- TOMi_CHx_CTRL ----
CN7[('TOMi_CHx_CTRL','SR0_TRIG')] = ('SR0 用于在输出 TOM[i]_CH[x]_OUT_T 上、当其与 CN0 相等时产生触发。注意：仅当本通道 RST_CCU0=0 时才应置位。',
    '0B = SR0 用作寄存器 CM0 的影子寄存器\n1B = SR0 不用作 CM0 的影子寄存器：SR0 与 CN0 比较相等时在输出 TOM[i]_CH[x]_OUT_T 上产生触发脉冲'),
CN7[('TOMi_CHx_CTRL','SL')] = ('占空比信号电平。输出禁用时输出 TOM_OUT[x] 置为 SL 的反值；复位值取决于芯片厂商的硬件配置。',
    '0B = 低信号电平\n1B = 高信号电平')
CN7[('TOMi_CHx_CTRL','CLK_SRC_SR')] = ('通道的时钟源选择。寄存器 CLK_SRC 与 CM0、CM1 一起随 CLK_SRC_SR 的内容更新；FX 时钟分频器的输入取决于 FXCLK_SEL（见 CMU）。注意：本寄存器是 CLK_SRC 的影子寄存器——若要在运行中改变 PWM 生成的 CMU_CLK 源，旧 CMU_CLK 须持续工作，直到通过周期结束或强制更新把 CLK_SRC_SR 内容写入通道内部 CLK_SRC。注意：通道时钟停止时（ECLK_SRC=0 且 CLK_SRC=101B/110B/111B），只能把 CLK_SRC_SR 重设为 000B~100B 并通过强制更新机制重启通道。' + _CLK_SRC.split('\n')[0], _CLK_SRC)
CN7[('TOMi_CHx_CTRL','ECLK_SRC')] = ('扩展 CLK_SRC。',
    '0B = 选择 CLK_SRC_SR 组 1（见位 CLK_SRC_SR）\n1B = 选择 CLK_SRC_SR 组 2（见位 CLK_SRC_SR）')
CN7[('TOMi_CHx_CTRL','TRIG_PULSE')] = ('触发输出脉冲长度为一个 SYS_CLK 周期。',
    '0B = 只要 CN0=SR0（SR0_TRIG=1 时），TOM[i]_OUT[x]_T 输出为 1\n1B = CN0=SR0（SR0_TRIG=1 时）仅一个 SYS_CLK 周期内 TOM[i]_OUT[x]_T 输出为 1'),
CN7[('TOMi_CHx_CTRL','UDMODE')] = ('增减计数模式。',
    '00B = 增减计数禁用：CN0 总是向上计数\n01B = 增减计数使能：CN0 上下计数，CN0 到 0（由减转增）时更新 CM0、CM1\n10B = 增减计数使能：CN0 上下计数，CN0 到 CM0（由增转减）时更新 CM0、CM1\n11B = 增减计数使能：CN0 上下计数，CN0 到 0 或 CM0（改变方向）时更新 CM0、CM1'),
CN7[('TOMi_CHx_CTRL','EXTTRIGOUT')] = ('TIM_EXT_CAPTURE(x) 作为输出信号 TRIG_[x] 的备选。',
    '0B = TRIGOUT=0 时选择信号 TRIG_[x-1] 作为 TRIG_[x] 输出\n1B = TRIGOUT=0 时选择信号 TIM_EXT_CAPTURE(x) 作为 TRIG_[x] 输出'),
CN7[('TOMi_CHx_CTRL','TRIGOUT')] = ('模块的触发输出选择（输出信号 TRIG_[x]）。',
    '0B = TRIG_[x] 为 TRIG_[x-1] 或 TIM_EXT_CAPTURE(x)\n1B = TRIG_[x] 为 TRIG_CCU0'),
CN7[('TOMi_CHx_CTRL','SPE_TRIG')] = ('SPE 触发复位 CN0。对 TOM 通道 2、6、7：本位与位 SPEM 组合定义输出引脚 TOM[i]_CH[x]_OUT 的来源，以及 CN0 是否可被 TOM 输入信号 SPE[i]_NIPD 复位。对 TOM 通道 8、9：本位仅定义 CN0 复位由 SPE[i]_NIPD 还是 RST_CCU0 配置决定，不影响输出；这些通道没有 SPEM 位（视为 0）。注意：SPEM|SPE_TRIG=0|1 或 1|0 的配置（CN0 由 SPE[i]_NIPD 复位）下，应在相应通道置 OSM=1 使能单次模式以在 SPE[i]_NIPD 触发时产生一个 PWM 脉冲。注意：SPE 模块中 TOM[i]_CH2/6/7/8/9_TRIG_CCU1 之一可用于触发 SPE[i]_OUT_CTRL 的更新。SPEM=0 / SPEM=1 时：',
    '0B = TOM[i]_CH[x]_OUT 由通道 x 的 SOUR 寄存器定义，CN0 复位由 RST_CCU0 配置决定 / （SPEM=1 时）TOM[i]_CH[x]_OUT 由 SPE[i]_OUT[x] 定义，CN0 由信号 SPE[i]_NIPD 复位\n1B = TOM[i]_CH[x]_OUT 由通道 x 的 SOUR 寄存器定义，CN0 由信号 SPE[i]_NIPD 复位 / （SPEM=1 时）TOM[i]_CH[x]_OUT 由 SPE[i]_OUT[x] 定义，CN0 复位由 RST_CCU0 配置决定'),
CN7[('TOMi_CHx_CTRL','OSM')] = ('单次模式：计数器 CN0 只计数一个周期，周期长度由 CM0 定义；对 CN0 寄存器的写访问触发计数开始。',
    '0B = 单次模式禁用\n1B = 单次模式使能'),
CN7[('TOMi_CHx_CTRL','BITREV')] = ('计数器寄存器 CN0 输出的位反转。注意：本位使能通道 15 的 PCM 模式。', None)
CN7[('TOMi_CHx_CTRL','SPEM')] = ('通道的 SPE 输出模式使能。注意：SPE 输出模式仅在连接了 SPE 模块的 TOM 实例上实现，且仅 TOM 通道 0~7。对 TOM 通道 2、6、7：本位与位 SPE_TRIG 组合定义输出引脚 TOM[i]_CH[x]_OUT 的来源，以及 CN0 是否可被 TOM 输入信号 SPE[i]_NIPD 复位。',
    '0B = SPE 输出模式禁用：TOM[i]_CH[x]_OUT 由 TOM[i] 通道 x 的 SOUR 寄存器定义\n1B = SPE 输出模式使能：TOM[i]_CH[x]_OUT 由 SPE[i]_OUT[x] 定义'),
CN7[('TOMi_CHx_CTRL','GCM')] = ('门控计数模式使能。门控计数模式仅在连接了 SPE 模块的 TOM 实例上可用，且仅通道 0~7。',
    '0B = 门控计数模式禁用\n1B = 门控计数模式使能'),
CN7[('TOMi_CHx_CTRL','FREEZE')] = ('FREEZE（冻结）。',
    '0B = 通道禁用/使能可能改变内部寄存器与输出寄存器\n1B = 通道使能/禁用不改变内部与输出寄存器，但停止计数器 CN0'),
# ---- CN0/CM0/SR0/CM1/SR1/STAT ----
CN7[('TOMi_CHx_CN0','CN0')] = ('TOM CCU0 计数器寄存器。TOM 通道禁用时本计数器停止，且通道使能事件不将其复位。', None)
CN7[('TOMi_CHx_CM0','CM0')] = ('TOM CCU0 比较寄存器。设置 CM0 < CM1 可配置 100% 占空比。', None)
CN7[('TOMi_CHx_SR0','SR0')] = ('TOM 通道 x 的影子寄存器 SR0，用于更新比较寄存器。', None)
CN7[('TOMi_CHx_CM1','CM1')] = ('TOM CCU1 比较寄存器。设置 CM1=0 可配置 0% 占空比（与 CM0 配置值无关）。', None)
CN7[('TOMi_CHx_SR1','SR1')] = ('TOM 通道 x 的影子寄存器 SR1，用于更新比较寄存器。', None)
CN7[('TOMi_CHx_STAT','OL')] = ('输出 TOM_OUT(x) 的输出电平。复位值为位 SL 的反值（取决于芯片厂商的硬件配置）。', None)
# ---- IRQ_NOTIFY / FORCINT / MODE ----
CN7[('TOMi_CHx_IRQ_NOTIFY','CCU0TC')] = ('通道 x 的 CCU0 触发条件中断。通知只在条件 CN0≥CM0 达到后触发一次；要重新触发通知须先达到条件 CN0<CM1。注意：写 1 清除，读不变。',
    '0B = 无中断发生\n1B = 检测到条件 CN0 ≥ CM0'),
CN7[('TOMi_CHx_IRQ_NOTIFY','CCU1TC')] = ('通道 x 的 CCU1 触发条件中断。通知只在条件 CN0≥CM1 达到后触发一次；要重新触发须先达到条件 CN0<CM1。注意：写 1 清除，读不变。',
    '0B = 无中断发生\n1B = 检测到条件 CN0 ≥ CM1（SR0_TRIG=0 时）/ 检测到条件 SR0=CN0（SR0_TRIG=1 时）'),
CN7[('TOMi_CHx_IRQ_FORCINT','TRG_CCU0TC')] = ('软件触发 TOM_CCU0TC0_IRQ 中断。受 GTM_CTRL 的 RF_PROT 位写保护。',
    '0B = 不触发中断\n1B = 使 CCU0TC0_IRQ 中断置位一个时钟周期'),
CN7[('TOMi_CHx_IRQ_FORCINT','TRG_CCU1TC')] = ('软件触发 TOM_CCU1TC0_IRQ 中断。受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 CCU1TC0_IRQ 中断置位一个时钟周期'),
CN7[('TOMi_CHx_IRQ_MODE','MODE')] = ('中断模式选择。',
    '00B = 电平模式\n01B = 脉冲模式\n10B = 脉冲-通知模式\n11B = 单脉冲模式'),
