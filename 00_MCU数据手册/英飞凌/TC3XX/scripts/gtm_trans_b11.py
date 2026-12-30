# -*- coding: utf-8 -*-
"""GTM 翻译批次11：SPE + CMP + MON + MCFG + MAP + AFD + OCDS 调试寄存器。"""

_CN11 = {
# ---- SPE ----
('SPEi_CTRL_STAT','EN'): ('SPE 子模块使能。',
    '0B = SPE 禁用\n1B = SPE 使能'),
('SPEi_CTRL_STAT','SIE0'): ('TIM_CHx(48) 的 SPE 输入使能。输入禁用时该输入采样 0 信号；但本寄存器的 NIP 位域显示输入信号的真实值。',
    '0B = SPE 输入禁用\n1B = SPE 输入使能'),
('SPEi_CTRL_STAT','SIE1'): ('TIM_CHy(48) 的 SPE 输入使能。编码见位 1。', None),
('SPEi_CTRL_STAT','SIE2'): ('TIM_CHz(48) 的 SPE 输入使能。编码见位 1。', None),
('SPEi_CTRL_STAT','FSOM'): ('快速关断模式 (Fast Shutoff Mode)。',
    '0B = 快速关断模式禁用\n1B = 快速关断模式使能'),
('SPEi_CTRL_STAT','SPE_PAT_PTR'): ('TOM 输出信号的模式选择器：SPE[i]_OUT_PAT[x] 寄存器表的实际索引。每个 SPE[i]_OUT_PAT[x] 固定分配给 SPE[i]_PAT 的一个 IPx_PAT 位域——指针 SPE_PAT_PTR 既表示所选 SPE[i]_OUT_PAT[x] 寄存器的索引，也表示实际检测到的输入模式 IPx_PAT。\n000B = 选择 SPE[i]_OUT_PAT0', None),
('SPEi_CTRL_STAT','AIP'): ('常规输入模式变化检测到的实际输入模式。', None),
('SPEi_CTRL_STAT','ADIR'): ('实际旋转方向。',
    '0B = 按 SPE[i]_PAT 寄存器，旋转方向为 0\n1B = 按 SPE[i]_PAT 寄存器，旋转方向为 1'),
('SPEi_CTRL_STAT','PIP'): ('常规输入模式变化检测到的先前输入模式。', None),
('SPEi_CTRL_STAT','PDIR'): ('先前旋转方向。',
    '0B = 按 SPE[i]_PAT 寄存器，旋转方向为 0\n1B = 按 SPE[i]_PAT 寄存器，旋转方向为 1'),
('SPEi_CTRL_STAT','NIP'): ('检测到的新输入模式。本位域镜像新输入模式；SPE 内部功能在本位域每次变化时触发。', None),
('SPEi_CTRL_STAT','ETRIG_SEL'): ('扩展 TRIG_SEL：扩展触发选择（详见 TRIG_SEL 位域）。ETRIG_SEL=0 / ETRIG_SEL=1 时：',
    '00B = 选择 SPE[i]_NIPD / 选择 TOM_CH6_TRIG_CCU1\n01B = 选择 TOM_CH0_TRIG_CCU0 / TOM_CH7_TRIG_CCU1\n10B = 选择 TOM_CH0_TRIG_CCU1 / TOM_CH8_TRIG_CCU1\n11B = 选择 TOM_CH2_TRIG_CCU1 / TOM_CH9_TRIG_CCU1'),
('SPEi_CTRL_STAT','FSOL'): ('TOM[i] 通道 0~7 的快速关断电平。', None),
# ---- SPEi_PAT ----
('SPEi_PAT','IPz_VAL (z=0-'): ('输入模式 z 是有效模式。',
    '1B = 模式有效'),
('SPEi_PAT','IPz_PAT (z=0-'): ('输入模式 z。位 1 定义 TIM[i]_CHx(48) 输入信号；位 2 定义 TIM[i]_CHy(48) 输入信号；位 3 定义 TIM[i]_CHz(48) 输入信号。', None),
# ---- SPEi_OUT_PATz / OUT_CTRL ----
('SPEi_OUT_PATz','SPE_OUT_PA'): ('TOM_CH0~TOM_CH7 的 SPE 输出控制值（n=0..7）：SPE[i]_OUT(0..7) 的当前输出控制选择。\n0000H = 把 SPE_OUT(n) 设为 TOM_CH0_SOUR\n0001H = 把 SPE_OUT(n) 设为 TOM_CH1_SOUR\n0002H = 把 SPE_OUT(n) 设为 0\n0003H = 把 SPE_OUT(n) 设为 1', None),
('SPEi_OUT_CTRL','SPE_OUT_CT'): ('TOM_CH0~TOM_CH7 的 SPE 输出控制值（n=0..7）：SPE[i]_OUT(0..7) 的当前输出控制选择。\n0000H = 把 SPE_OUT(n) 设为 TOM_CH0_SOUR\n0001H = 把 SPE_OUT(n) 设为 TOM_CH1_SOUR\n0002H = 把 SPE_OUT(n) 设为 0\n0003H = 把 SPE_OUT(n) 设为 1', None),
# ---- REV_CNT / REV_CMP ----
('SPEi_REV_CNT','REV_CNT'): ('输入信号转数计数器。SPE 模块使能（SPE_EN 位）时计数器运行；SPE_PAT_PTR 递增时递增、递减时递减。', None),
('SPEi_REV_CMP','REV_CMP'): ('输入信号转数计数器比较值。SPE[i]_REV_CNT 等于 SPE[i]_REV_CMP 时触发中断 SPE[i]_RCMP。注意：仅因输入信号变化引起的 REV_CNT 递增/递减才触发 RCMP；经 AEI 更新 REV_CNT 或 REV_CMP 不会触发。', None),
# ---- IRQ ----
('SPEi_IRQ_NOTIFY','SPE_NIPD'): ('发生新输入模式中断。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = 发生了新输入模式检测中断'),
('SPEi_IRQ_NOTIFY','SPE_DCHG'): ('因新输入模式导致 SPE_DIR 位变化。编码见位 0。', None),
('SPEi_IRQ_NOTIFY','SPE_PERR'): ('输入端检测到错误或无效模式。编码见位 0。', None),
('SPEi_IRQ_NOTIFY','SPE_BIS'): ('检测到输入信号抖动。编码见位 0。', None),
('SPEi_IRQ_NOTIFY','SPE_RCMP'): ('SPE 转数计数器匹配事件。编码见位 0。', None),
('SPEi_IRQ_FORCINT','TRG_SPE_NIP'): ('强制产生 SPE_NIPD 中断。受 GTM_CTRL 的 RF_PROT 位写保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 SPE_IRQ_NOTIFY 寄存器中的相应字段'),
('SPEi_IRQ_FORCINT','TRG_SPE_DC'): ('强制产生 SPE_DCHG 中断。', None),
('SPEi_IRQ_FORCINT','TRG_SPE_PER'): ('强制产生 SPE_PERR 中断。', None),
('SPEi_IRQ_FORCINT','TRG_SPE_BIS'): ('强制产生 SPE_BIS 中断。编码见位 0。', None),
('SPEi_IRQ_FORCINT','TRG_SPE_RC'): ('强制产生 SPE_RCMP 中断。', None),
('SPEi_CTRL_STAT2','SPE_PAT_PTR'): ('SPE_CTRL_CMD 情况下 TOM 输出信号的模式选择器：SPE_CTRL_CMD=01（可用于反向）时 SPE[i]_OUT_PAT[z] 寄存器表的索引。指针 SPE_PAT_PTR_BWD 表示所选 SPE[i]_OUT_PAT[x] 与实际检测到的输入模式 IPx_PAT 的索引。SPE_CTRL_CMD=01 时使用索引指针 SPE_PAT_PTR_BWD；SPE_CTRL_CMD=00 时使用 SPE_PAT_PTR（默认）。', None),
('SPEi_CMD','SPE_CTRL_C'): ('SPE 控制命令。',
    '01B = 用 SPE_PAT_PTR_BWD 作为索引指针选择 SPE[i]_OUT_PAT[z]\n10B = 选择 SPE[i]_OUT_PAT6\n11B = 选择 SPE[i]_OUT_PAT7'),
('SPEi_CMD','SPE_UPD_TRI'): ('SPE 更新触发多路复用器。本位自动复位为 0。', None),
# ---- CMP ----
('CMP_IRQ_NOTIFY','ABWCx (x=0-'): ('ABWCx 的错误指示。写 1 清除；读不变。',
    '0B = DTMA 子模块位 0 和 1 未检测到错误（见 28.23.2 节）\n1B = 相应 DTMA 子模块位上检测到错误'),
('CMP_IRQ_NOTIFY','TBWCx (x=0-'): ('TOM 子模块输出逐位比较器 x 的错误指示。写 1 清除；读不变。',
    '0B = TOM 子模块位 0 和 1 未检测到错误（见 28.23.2 节）\n1B = 相应 TOM 子模块位上检测到错误'),
('CMP_IRQ_FORCINT','TRG_ABWCx'): ('软件触发 CMP_IRQ_NOTIFY 寄存器中的 ABWCx 位。受 GTM_CTRL 的 RF_PROT 位写保护。',
    '0B = 无事件触发\n1B = 置位 CMP_IRQ_NOTIFY 寄存器中的相应字段'),
('CMP_IRQ_FORCINT','TRG_TBWCx'): ('软件触发 CMP_IRQ_NOTIFY 寄存器中的 TBWCx 位。',
    '0B = 无事件触发\n1B = 置位 CMP_IRQ_NOTIFY 寄存器中的相应字段'),
# ---- MON ----
('MON_STATUS','ACT_CMUx'): ('CMU_CLKx 活动指示。写 1 清除；读不变。所观测时钟上检测到上升沿时置位。', None),
('MON_STATUS','ACT_CMUFXx'): ('CMU_CLKFXx 活动指示。写 1 清除；读不变。所观测时钟上检测到上升沿时置位。', None),
('MON_STATUS','ACT_CMU8'): ('CMU_CLK8 活动指示。写 1 清除；读不变。所观测时钟上检测到上升沿时置位。', None),
}
_CN11[('MON_ACTIVITY_MCSz','MCA_x (x=0-7)')] = ('模块 MCS[z] 对通道 x 执行检查的活动指示。写 1 清除；读不变。', None)
# ---- OCDS 调试 ----
_CN11[('OTSS','OTGB0')] = ('OTGB0 的触发选择组 (Trigger Set)。其余组合保留。',
    '0H = 未选择触发选择组\n1H = 触发选择组 TS16_IOS（表 174）'),
_CN11[('OTSS','OTGB1')] = ('OTGB1 的触发选择组。其余组合保留。',
    '0H = 未选择触发选择组\n1H = 触发选择组 TS16_IOS（表 174）'),
_CN11[('OTSS','OTGBM0')] = ('OTGBM0 的触发选择组。其余保留。',
    '0H = 未选择触发选择组\n1H = 触发选择组 TS32_MCA（表 175；仅 MCS 存在时有效，否则 0）\n2H = TS32_DRA1A（表 178；仅 DPLL 存在时有效，否则 0）\n3H = TS32_DRA1BC（表 178；同上）\n4H = TS32_DRA2（表 178；同上）\n5H = TS32_ARU（表 177）\n6H = TS32_TTB0（表 180）\n7H = TS32_TTB1（表 180）\n8H = TS32_TTB2（表 180）\n9H = TS32_TTB3（表 180；仅 TBU 通道 3 存在时有效，否则 0）'),
_CN11[('OTSS','OTGBM1')] = ('OTGBM1 的触发选择组。其余保留。',
    '0H = 未选择触发选择组\n1H = 触发选择组 TS32_MCD（表 176；仅 MCS 存在时有效，否则 0）\n2H = TS32_DRD1A（表 179；仅 DPLL 存在时有效，否则 0）\n3H = TS32_DRD1BC（表 179；同上）\n4H = TS32_DRD2（表 179；同上）\n5H = TS32_ARU（表 177）'),
_MT = ('000B = 未选择模块\n001B = TIM (F_OUT[7:0])\n010B = TOML (TOM_OUT[7:0])\n011B = TOMH (TOM_OUT[15:8])\n100B = ATOM (ATOM_OUT[7:0])\n101B = SPE 信号（表 174）\n110B = MISC 信号（表 174）\n其余保留')
for _f, _b in (('B0LMT', 'OTGB0 TS16_IOS 低字节模块类型'), ('B0HMT', 'OTGB0 TS16_IOS 高字节模块类型'),
               ('B1LMT', 'OTGB1 TS16_IOS 低字节模块类型'), ('B1HMT', 'OTGB1 TS16_IOS 高字节模块类型')):
    _CN11[('OTSC0', _f)] = ('%s。%s' % (_b, _MT), None)
for _f, _b in (('B0LMI', 'OTGB0 TS16_IOS 低字节模块实例'), ('B0HMI', 'OTGB0 TS16_IOS 高字节模块实例'),
               ('B1LMI', 'OTGB1 TS16_IOS 低字节模块实例'), ('B1HMI', 'OTGB1 TS16_IOS 高字节模块实例')):
    _CN11[('OTSC0', _f)] = ('%s：模块实例的索引。索引从 0 开始，最大值取决于 GTM 配置与模块类型。SPE 信号有特定映射（表 174）；MISC 信号忽略该索引。' % _b, None)
_CN11[('OTSC1','MCS')] = ('MCS 通道选择。TS32_MCA 与 TS32_MCD 需要。其余保留。',
    '0H = MCS 通道 0\n1H = MCS 通道 1\n2H = MCS 通道 2\n3H = MCS 通道 3\n4H = MCS 通道 4\n5H = MCS 通道 5\n6H = MCS 通道 6\n7H = MCS 通道 7\nFH = 所有 MCS 通道'),
_CN11[('OTSC1','MI')] = ('MCS 实例。TS32_MCA 与 TS32_MCD 需要；MCS 实例的索引，从 0 开始，最大值取决于 GTM 配置。', None),
_CN11[('OTSC1','MOE')] = ('MCS 操作码跟踪使能。TS32_MCD 需要。',
    '0B = 触发选择组 TS32_MCD 不包含操作码取指\n1B = TS32_MCD 包含操作码取指'),
_CN11[('ODA','DRAC')] = ('调试读访问控制：控制具有 DRA 行为寄存器的调试读访问 (DRA)。',
    '00B = 所有总线主设备正常读访问，但 Cerberus 为调试读访问\n01B = 所有总线主设备正常读访问\n10B = 所有总线主设备调试读访问\n11B = 所有总线主设备调试读访问'),
_CN11[('OTBU0T','CV')] = ('比较值。与 TBU_CH0_BASE 寄存器比较；两者匹配期间，相应的 TS16_IOS.MISC 位（表 174）保持有效。', None),
_CN11[('OTBU0T','CM')] = ('比较模式。',
    '00B = 禁用\n01B = 比较低 24 位\n10B = 比较高 24 位\n11B = 比较全部 27 位'),
for _n, _ch in (('OTBU1T', '1'), ('OTBU2T', '2'), ('OTBU3T', '3')):
    _CN11[(_n, 'CV')] = ('比较值。与 TBU_CH%s_BASE 寄存器比较；两者匹配期间，相应的 TS16_IOS.MISC 位（表 174）保持有效。' % _ch, None)
    _CN11[(_n, 'EN')] = ('使能。',
        '0B = 禁用\n1B = 使能')
# ---- MCFG / MAP ----
_CN11[('MCFG_CTRL','MCFG_EN')] = ('MCFG 使能。使能 GTM 存储器配置模块。', None)
_CN11[('MAP_CTRL','MAP_EN')] = ('MAP 使能。使能 GTM 输入映射模块。', None)
_CN11[('MAP_CTRL','SEL0')] = ('TIM0 通道 0 的输入选择。', None)
_CN11[('AFDi_CHx_BUF_ACC','BURST')] = ('突发访问使能。使能 FIFO 缓冲的突发访问方式。', None)

for _i in range(8):
    _CN11[('MON_ACTIVITY_0', 'MCA_0_%d' % _i)] = ('模块 MCS 0 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_0', 'MCA_1_%d' % _i)] = ('模块 MCS 1 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_0', 'MCA_2_%d' % _i)] = ('模块 MCS 2 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_0', 'MCA_3_%d' % _i)] = ('模块 MCS 3 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_1', 'MCA_4_%d' % _i)] = ('模块 MCS 4 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_1', 'MCA_5_%d' % _i)] = ('模块 MCS 5 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_1', 'MCA_6_%d' % _i)] = ('模块 MCS 6 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)
    _CN11[('MON_ACTIVITY_1', 'MCA_7_%d' % _i)] = ('模块 MCS 7 对通道 %d 执行检查的活动指示。写 1 清除；读不变。' % _i, None)

CN11 = _CN11
