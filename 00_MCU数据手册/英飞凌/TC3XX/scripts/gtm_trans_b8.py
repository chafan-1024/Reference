# -*- coding: utf-8 -*-
"""GTM 翻译批次8：ATOM 输出模块。"""

_TGC_UPEN = ('00B = 写：任意（位1:0 不变）/ 读：更新禁用\n01B = 禁用更新 / --\n10B = 使能更新 / --\n11B = 写：任意（位1:0 不变）/ 读：更新使能')
_OUTEN_CD = ('00B = 任意：更新触发时 OUTEN_STAT 的位1:0 不变\n01B = 更新触发时禁用通道输出\n10B = 更新触发时使能通道输出\n11B = 不改变本寄存器的位1:0')
_OUTEN_ST = ('00B = 任意（位1:0 不变）/ 输出禁用\n01B = 禁用输出 / --\n10B = 使能输出 / --\n11B = 任意（位1:0 不变）/ 输出使能')
_FUPD_CD = ('00B = 任意（位1:0 不变）/ 强制更新禁用\n01B = 禁用强制更新 / --\n10B = 使能强制更新 / --\n11B = 任意（位1:0 不变）/ 强制更新使能')
_NO_FORCE = ('0B = 不强制状态寄存器中的相应位\n1B = 置位相应通知寄存器中的相应字段')

CN8 = {}
for _reg in ('ATOMi_AGC_GLB_CTRL',):
    CN8[(_reg, 'HOST_TRIG')] = ('触发请求信号（见 AGC），用于更新 ENDIS_STAT 与 OUTEN_STAT 寄存器。注意：触发更新后本标志自动复位。',
        '0B = 无触发请求\n1B = 置位触发请求')
    CN8[(_reg, 'RST_CHx')] = ('通道 x 软件复位：寄存器恢复复位值、通道操作立即停止；SOU 单元输出寄存器复位为位 SL 复位值的反值。',
        '0B = 无动作\n1B = 复位通道')
    CN8[(_reg, 'UPEN_CTRLx')] = ('ATOM 通道 x 对寄存器 CM0、CM1、CLK_SRC 的更新使能。写/读：', _TGC_UPEN)
CN8[('ATOMi_AGC_ENDIS_CTRL','ENDIS_CTRLx')] = ('ATOM 通道 x 使能/禁用更新值。通道禁用时计数器停止、SOU 单元输出寄存器置为控制位 SL 的反值；使能事件时 CN0 从当前值继续计数。FREEZE=1 且通道禁用时：CN0 停止（SOMP/SOMS 模式）或每次比较停止（SOMC/SOMB 模式）；使能事件时 CN0 从当前值继续计数或比较重启。注意：输出禁用（OUTEN[x]=0）时 ATOM 通道 x 输出 ATOM_OUT[x] 为位 SL 的反值。',
    '00B = 任意：更新触发时 ENDIS_STAT 的位1:0 不变\n01B = 更新触发时禁用通道\n10B = 更新触发时使能通道\n11B = 不改变本寄存器的位1:0')
CN8[('ATOMi_AGC_ENDIS_STAT','ENDIS_STATx')] = ('ATOM 通道 x 使能/禁用。通道禁用时计数器停止、SOU 输出寄存器置为位 SL 的反值；使能事件时 CN0 从当前值继续计数。FREEZE=1 且通道禁用时：CN0 停止（SOMP/SOMS）或每次比较停止（SOMC/SOMB）；使能事件时 CN0 从当前值继续或比较重启。',
    '00B = 写：任意（不变）；读：输出禁用\n01B = 写：更新触发时禁用通道；读：未用\n10B = 写：更新触发时使能通道；读：未用\n11B = 写：不变；读：输出使能')
CN8[('ATOMi_AGC_ACT_TB','ACT_TB')] = ('时基值：与所选信号 TBU_TS[x]（x=0..2）比较的有符号比较值。若所选 TBU_TS[x] 在区间 [ACT_TB-0x7FFFFF, ACT_TB] 内，事件在过去、立即产生触发；否则事件在未来，当 TBU_TS[x] 等于 ACT_TB 时产生触发。', None)
CN8[('ATOMi_AGC_ACT_TB','TB_TRIG')] = ('置位触发请求。注意：所选时基单元（TBU_TS0/1/2，如存在）达到 ACT_TB 且寄存器更新被触发后，本标志自动复位。',
    '0B = 无触发请求\n1B = 置位触发请求')
CN8[('ATOMi_AGC_ACT_TB','TBU_SEL')] = ('选择用于比较的时基。注意：组合 10 仅在器件 TBU 有三个时基通道时适用，否则保留。请结合 GTM 体系结构框图确认本器件 TBU 的通道数。',
    '00B = 选择 TBU_TS0\n01B = 选择 TBU_TS1\n10B = 选择 TBU_TS2\n11B = 同 00')
CN8[('ATOMi_AGC_OUTEN_CTRL','OUTEN_CTRL')] = ('输出 ATOM_OUTx 的使能/禁用更新值。注意：通道禁用（ENDIS[0]=0）或输出禁用（OUTEN[0]=0）时，ATOM_OUT[0] 为位 SL 的反值。', _OUTEN_CD)
CN8[('ATOMi_AGC_OUTEN_STAT','OUTEN_STAT')] = ('输出 ATOM_OUTx 的控制/状态。', _OUTEN_ST)
CN8[('ATOMi_AGC_FUPD_CTRL','FUPD_CTRLx')] = ('强制更新 ATOM 通道 x 的操作寄存器：由 HOST_TRIG、ACT_TB 比较匹配或内部触发发起。注意：SOMP 模式下强制更新请求被保存并同步到所选 CMU_CLK 执行；其它模式立即执行。注意：SOMP 模式下 ECLK_SRC=1 且 CLK_SRC_SR=011/100/101/110 时，强制更新会立即更新 CM0、CM1 与 CLK_SRC。', _FUPD_CD)
# ---- ATOMi_CHx_CTRL ----
CN8[('ATOMi_CHx_CTRL','MODE')] = ('ATOM 通道模式选择。',
    '00B = ATOM 信号输出模式 立即 (SOMI)\n01B = ATOM 信号输出模式 比较 (SOMC)\n10B = ATOM 信号输出模式 PWM (SOMP)\n11B = ATOM 信号输出模式 串行 (SOMS)')
CN8[('ATOMi_CHx_CTRL','ARU_EN')] = ('ARU 输入流使能。',
    '0B = ARU 输入流禁用\n1B = ARU 输入流使能'),
CN8[('ATOMi_CHx_CTRL','ACB')] = ('ATOM 模式控制位。这些位在不同 ATOM 通道模式下含义不同，请参见各模式说明：SOMI=手册 28.15.3.1 节、SOMC=28.15.3.2、SOMP=28.15.3.3、SOMS=28.15.3.4、SOMB=28.15.3.5（含各模式下 ATOM[i]_CH[x]_CTRL 的寄存器描述）。', None)
CN8[('ATOMi_CHx_CTRL','CMP_CTRL')] = ('CCUx 比较策略选择。注意：仅适用于 SOMC 模式。',
    '0B = 对 TBU 时基值作大于等于比较（TBU_TSx ≥ CMx）\n1B = 对 TBU 时基值作小于等于比较（TBU_TSx ≤ CMx）'),
CN8[('ATOMi_CHx_CTRL','EUPM')] = ('扩展更新模式。注意：EUPM=1 时对 CM0/CM1 的写访问不会导致 AEI 写状态 10B；仅适用于 SOMC 与 SOMB 模式。',
    '0B = 不通过 CPU 或 ARU 扩展更新 CM0 与 CM1\n1B = 比较策略为 serve last 时的扩展更新模式：CCU0 比较匹配后可通过 ARU 或 CPU 更新 CM1'),
CN8[('ATOMi_CHx_CTRL','SL')] = ('初始信号电平。注意：复位值取决于硬件配置。输出禁用时 ATOM_OUT[x] 置为 SL 的反值（与通道模式无关）。FREEZE=0：SOMP/SOMI/SOMS 模式下通道禁用时 SOU 内部寄存器 SOUR 置为 SL 的反值，通道使能时 SOUR 不变——之后使能输出时 ATOM_OUT[x] 为 SL 的反值；SOMC 模式下通道禁用时 SOUR 置为 SL 的值，使能时 SOUR 不变——输出使能且通道禁用时 ATOM_OUT[x] 为 SL 的值。FREEZE=1：通道禁用时 SOU 输出寄存器与 ATOM_OUT[x] 均不变。',
    '0B = 低信号电平\n1B = 高信号电平'),
CN8[('ATOMi_CHx_CTRL','CLK_SRC_SR')] = ('当前 CMU 时钟源 (SOMS) / CMU 时钟源的影子寄存器 (SOMP)。注意：本寄存器是 CLK_SRC 的影子寄存器——运行中改变 PWM 的 CMU_CLK 源时，旧 CMU_CLK 须持续工作，直到通过周期结束或强制更新把 CLK_SRC_SR 内容写入通道内部 CLK_SRC。注意：通道复位后所选 CLK_SRC 为 SYS_CLK（全局时钟分频器输入）；SOMP 模式要使用 CMU_CLKx，建议在使能通道前/同时用 CLK_SRC_SR 值对 CLK_SRC 执行一次强制更新。注意：ECLK_SRC=1 且 CLK_SRC_SR=011/100/101/110 时强制更新会立即更新 CM0、CM1 与 CLK_SRC。\n000B = 选择 CMU_CLK0 / CMU_CLK0\n001B = 选择 CMU_CLK1 / CMU_CLK1\n010B = 选择 CMU_CLK2 / CMU_CLK2\n011B = 选择 CMU_CLK3 / 保留\n100B = 选择 CMU_CLK4 / 时钟停止\n101B = 选择 CMU_CLK5 / 选择 TRIG[x-1]\n110B = 选择 CMU_CLK6 / 选择 TIM_EXT_CAPTURE[x]\n111B = 选择 CMU_CLK7 / CMU_CLK7', None)
CN8[('ATOMi_CHx_CTRL','ECLK_SRC')] = ('扩展 CLK_SRC。注意：仅适用于 SOMP 与 SOMS 模式；详见 CLK_SRC_SR 位说明。',
    '0B = 选择 CLK_SRC_SR 组 1\n1B = 选择 CLK_SRC_SR 组 2'),
CN8[('ATOMi_CHx_CTRL','WR_REQ')] = ('CPU 写请求位：延迟比较寄存器更新。注意：CPU 可禁用该通道的后续 ARU 读请求，并在比较单元仍使用旧比较值的情况下用新比较值更新影子寄存器。注意：比较匹配事件发生时 WR_REQ 被硬件复位。注意：强制更新时仅影子寄存器 SR0/SR1 传入 CM0/CM1；输出动作仍由 ARU 描述的 ACBI 位域与旧比较值共同定义。注意：仅适用于 SOMC 与 SOMB 模式。',
    '0B = CPU 未请求延迟更新\n1B = CPU 请求延迟更新'),
CN8[('ATOMi_CHx_CTRL','TRIG_PULSE')] = ('触发输出脉冲长度为一个 SYS_CLK 周期。',
    '0B = 只要 CN0=SR0（SR0_TRIG=1 时），TOM[i]_OUT[x]_T 输出为 1\n1B = CN0=SR0 时仅一个 SYS_CLK 周期内 TOM[i]_OUT[x]_T 输出为 1'),
CN8[('ATOMi_CHx_CTRL','UDMODE')] = ('增/减计数模式。注意：仅适用于 SOMP 模式。',
    '00B = 增减计数禁用：CN0 总是向上计数\n01B = 增减计数使能：CN0 上下计数，CN0 到 0（由减转增）时更新 CM0、CM1\n10B = 增减计数使能：CN0 上下计数，CN0 到 CM0（由增转减）时更新 CM0、CM1\n11B = 增减计数使能：CN0 上下计数，CN0 到 0 或 CM0（改变方向）时更新 CM0、CM1'),
CN8[('ATOMi_CHx_CTRL','TRIGOUT')] = ('模块的触发输出选择（输出信号 TRIG_CHx）。',
    '0B = TRIG_[x] 为 TRIG_[x-1] 或 TIM_EXT_CAPTURE(x)\n1B = TRIG_[x] 为 TRIG_CCU0'),
CN8[('ATOMi_CHx_CTRL','SLA')] = ('serve last（后到后服务）ARU 通信策略。注意：仅适用于 SOMC 模式；且仅当 ACBI(4:2) 配置为 serve last 比较策略（100B/101B/110B）时本位有效。未置位时：影子寄存器 SRx 捕获的时间戳仅在 CCU1 匹配发生后提供，ACBO(4:3) 恒为 10B。置位后：CCU0 匹配事件后通道也把时间戳提供给 ARU（ACBO(4:3)=01）；CCU1 匹配事件后再次捕获时间戳并提供给 ARU（ACBO(4:3)=10）。若 CCU0 匹配后影子寄存器中的数据未被 ARU 目的地消费而 CCU1 匹配发生，影子寄存器数据被新时间戳覆盖。CCU0 匹配值被 ARU 目的地读取后，通道不再向 ARU 请求新数据。',
    '0B = CCU0 匹配事件后捕获的 SRx 时间戳不提供给 ARU\n1B = CCU0 匹配事件后捕获的 SRx 时间戳提供给 ARU'),
CN8[('ATOMi_CHx_CTRL','OSM')] = ('单次模式。注意：仅适用于 SOMP 与 SOMS 模式。',
    '0B = 通道使能后连续生成 PWM\n1B = 生成单个脉冲'),
CN8[('ATOMi_CHx_CTRL','ABM')] = ('ARU 阻塞模式。注意：仅适用于 SOMC 与 SOMB 模式。',
    '0B = ARU 阻塞禁用：ATOM 持续从 ARU 读取并更新 CM0/CM1/ACB（SOMC）或 SR0/SR1/ACB（SOMB），与未决比较匹配事件无关\n1B = ARU 阻塞使能：经 ARU 更新 CM0/CM1/ACB（SOMC）或 SR0/SR1/ACB（SOMB）后，在比较匹配事件发生前不再从 ARU 读取新数据（SOMC 模式下还会读取 SR0 和/或 SR1）'),
CN8[('ATOMi_CHx_CTRL','EXT_FUPD')] = ('外部强制更新。注意：仅适用于 SOMP 与 SOMS 模式。',
    '0B = 用 AGC 的 FUPD(x) 信号强制更新\n1B = 用 TIM_EXT_CAPTURE 信号强制更新'),
CN8[('ATOMi_CHx_CTRL','SOMB')] = ('SOMB 模式。',
    '0B = ATOM 通道模式由位域 MODE 定义\n1B = 使能 ATOM SOMB 模式'),
CN8[('ATOMi_CHx_CTRL','FREEZE')] = ('FREEZE（冻结）。注意：通道禁用而输出使能时，SOMP 模式且 UDMODE≠00 下输出直接取决于 SL 位（与 FREEZE 无关）。',
    '0B = 通道禁用/使能可能改变内部寄存器与输出寄存器\n1B = 通道使能/禁用不改变内部与输出寄存器，但停止计数 CN0（SOMP）、比较（SOMC/SOMB）与移位（SOMS）'),
# ---- STAT / RDADDR / CN0/CM0/SR0/CM1/SR1 ----
CN8[('ATOMi_CHx_STAT','OL')] = ('ATOM_CHx_OUT 的当前输出电平。注意：复位值为位 SL 的反值（取决于硬件配置）。',
    '0B = 当前输出电平为低\n1B = 当前输出电平为高'),
CN8[('ATOMi_CHx_STAT','ACBI')] = ('ATOM 模式控制位。注意：SOMI/SOMC/SOMP/SOMS 模式下本寄存器是经 ARU 接口收到的 5 个 ARU 控制位的镜像（DV 位置位时有效）。SOMB 模式下本位域作为比较策略的工作寄存器，可用 ATOM[i]_CH[x]_CTRL 的 ACB 位域值或内部影子寄存器 ACB_SR 的值更新。', None)
CN8[('ATOMi_CHx_STAT','DV')] = ('比较寄存器中存有有效 ARU 数据。注意：仅适用于 SOMC 与 SOMB 模式。CPU 可用本位判断 ARU 传输状态；比较事件发生后由硬件复位。',
    '0B = CM0 和/或 CM1 中无有效数据，比较未激活\n1B = CM0 和/或 CM1 中有有效数据，比较已激活'),
CN8[('ATOMi_CHx_STAT','WRF')] = ('CPU 延迟更新的写请求失败。注意：仅适用于 SOMC 与 SOMB 模式；向本位写 1 可复位。',
    '0B = 延迟更新成功，CCUx 单元等待比较\n1B = 延迟更新失败'),
CN8[('ATOMi_CHx_STAT','DR')] = ('ARU 数据被拒绝标志。注意：经 ARU 收到并存储有效数据后本标志清除。',
    '0B = 收到的 ARU 数据已存储\n1B = 收到的 ARU 数据被拒绝'),
CN8[('ATOMi_CHx_STAT','ACBO')] = ('ATOM 内部状态位。ACBO[3]=1：发生 CCU0 比较匹配；ACBO[4]=1：发生 CCU1 比较匹配。注意：仅在 SOMC 模式置位；经 ARU 或 CPU 更新 CM0/CM1 时复位为 00000；SOMC 模式下这些位作为 ARU 控制位 52..48 发送。', None)
CN8[('ATOMi_CHx_RDADDR','RDADDR0')] = ('ARU 读地址 0。注意：通道与 ARU 访问使能后，ATOM 通道立即用该读地址从 ARU 接收数据。仅通道禁用时才可写。', None)
CN8[('ATOMi_CHx_RDADDR','RDADDR1')] = ('ARU 读地址 1。注意：当 ARU 控制位 52~48 以 "111--" 模式请求时，通道切换到该读地址；在 RDADDR1 上收到一个 ARU 数据包且比较匹配事件发生后切回 RDADDR0。仅适用于 SOMC 模式；仅通道禁用时才可写。', None)
CN8[('ATOMi_CHx_CN0','CN0')] = ('ATOM CCU0 计数器寄存器。', None)
CN8[('ATOMi_CHx_CM0','CM0')] = ('ATOM CCU0 比较寄存器。', None)
CN8[('ATOMi_CHx_SR0','SR0')] = ('ATOM 通道 x 影子寄存器 SR0。注意：SOMP/SOMS 模式下用作 CM0 的影子寄存器；SOMC 模式下用作时基 TBU_TS0 的捕获寄存器。', None)
CN8[('ATOMi_CHx_CM1','CM1')] = ('ATOM CCU1 比较寄存器。', None)
CN8[('ATOMi_CHx_SR1','SR1')] = ('ATOM 通道 x 影子寄存器 SR1。注意：SOMP/SOMS 模式下用作 CM1 的影子寄存器；SOMC 模式下用作时基 TBU_TS1 或 TBU_TS2（在 ATOM[i]_CH[x]_CTRL 中选择）的捕获寄存器。', None)
# ---- IRQ ----
CN8[('ATOMi_CHx_IRQ_NOTIFY','CCU0TC')] = ('通道 x 的 CCU0 触发条件中断。通知只在条件 CN0≥CM0 达到后触发一次；要重新触发须先达到条件 CN0<CM1。注意：写 1 清除，读不变。',
    '0B = 无中断发生\n1B = ATOM 通道 x 发出了 CCU0 触发条件中断'),
CN8[('ATOMi_CHx_IRQ_NOTIFY','CCU1TC')] = ('CCU1TC：通道 x 的 CCU1 触发条件中断。通知只在条件 CN0≥CM1 达到后触发一次；要重新触发须先达到条件 CN0<CM1。注意：写 1 清除，读不变。SR0_TRIG=1（仅 SOMP 模式）时：SR0=CN0 则本通知标志置位；CM1≥/≤CN0 则不置位。', None)
CN8[('ATOMi_CHx_IRQ_FORCINT','TRG_CCU0TC')] = ('软件触发 ATOM_CCU0TC_IRQ 中断。注意：写后自动清零；受 GTM_CTRL 的 RF_PROT 位写保护。',
    '0B = 不触发中断\n1B = 使 CCU0TC_IRQ 中断置位一个时钟周期'),
CN8[('ATOMi_CHx_IRQ_FORCINT','TRG_CCU1TC')] = ('软件触发 ATOM_CCU1TC_IRQ 中断。注意：写后自动清零；受 RF_PROT 写保护。',
    '0B = 不触发中断\n1B = 使 CCU1TC_IRQ 中断置位一个时钟周期'),
CN8[('ATOMi_CHx_IRQ_MODE','IRQ_MODE')] = ('中断模式选择。注意：中断模式见手册 28.4.5 节。',
    '00B = 电平模式\n01B = 脉冲模式\n10B = 脉冲-通知模式\n11B = 单脉冲模式'),
