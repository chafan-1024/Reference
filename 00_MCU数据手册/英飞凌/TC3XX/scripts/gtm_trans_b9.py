# -*- coding: utf-8 -*-
"""GTM 翻译批次9：DTM 死区模块（CDTMi_DTMj_*，生成式）。"""

CN9 = {}
# ---- CDTMi_DTMj_CTRL ----
CN9[('CDTMi_DTMj_CTRL', 'CLK_SEL')] = ('时钟源选择。',
    '00B = 选择 SYS_CLK\n01B = 选择 CMU_CLK0\n10B = 选择 CMU_CLK1（DTM 连接 ATOM 时）/ CMU_FXCLK0（DTM 连接 TOM 时）\n11B = 选择 CMU_CLK2（DTM 连接 ATOM 时）/ CMU_FXCLK1（DTM 连接 TOM 时）')
CN9[('CDTMi_DTMj_CTRL', 'UPD_MODE')] = ('更新模式。注意：若未实现 INx_edge，该值未使用——写入未用值会在状态上返回 10B。\n000B = 异步更新——DTM[i]_CH_CTRL2_SR 不用于更新 DTM[i]_CH_CTRL2\n001B = 向 DTM[i]_CTRL 的 SHUT_OFF_RST 位写 1 解除关断\n010B = DTM[i]_IN0 或 DTM[i-1]_IN0 上的边沿解除关断（由 DTM[i]_CTRL 的 DTM_SEL 位域定义）\n011B = 关断信号 SHUT_OFF 解除关断（由 DTM[i]_PS_CTRL 的 PSU_IN_SEL、IN_POL 与 DTM[i]_CTRL 的 DTM_SEL(2) 定义）\n100B = 信号 IN0_edge 触发用 DTM[i]_CH_CTRL2_SR 内容更新 DTM[i]_CH_CTRL2\n101B = 信号 IN1_edge 触发更新\n110B = 信号 IN2_edge 触发更新\n111B = 信号 IN3_edge 触发更新', None)
CN9[('CDTMi_DTMj_CTRL', 'SR_UPD_EN')] = ('影子寄存器更新使能。',
    '0B = 不更新寄存器 DTM[i]_CH_CTRL2_SR 中的 SLx_y_SR 位\n1B = 触发时更新 DTM[i]_CH_CTRL2_SR 中的 SLx_y_SR 位')
CN9[('CDTMi_DTMj_CTRL', 'SHUT_OFF_R')] = ('关断复位（UPD_MODE(2:0)=001 时）。', None)

# ---- CDTMi_DTMj_CH_CTRL1（4 通道同构） ----
_O1SEL = ('0B = 选择反相死区信号\n1B = 输出 1 上选择特殊功能（由 O1F_x 定义）')
_O1F = ('00B = 选择信号 edge_trigg\n01B = DTM[i]_INx 与信号 SHIFTx 的异或\n10B = DTM[i]_INx 与信号 SHIFTx 的与\n11B = 选择 DTM[i]_INx_T')
_IN = ['DTM[i]_IN0', 'DTM[i]_IN1', 'DTM[i]_IN2', 'DTM[i]_IN3']
for _x in range(4):
    f = 'O1SEL_%d' % _x
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('通道 %d 的输出 1 选择。' % _x, _O1SEL.replace('O1F_x', 'O1F_%d' % _x))
for _x in range(1, 4):
    f = 'I1SEL_%d' % _x
    prev = ('Signal COUT1 from DTM[i-1] selected' if _x == 1 else 'Signal COUT%d selected' % (_x - 1))
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('通道 %d 的输入 1 选择。注意：i 为偶数时 I1SEL_%d 未实现，读为零且应写零。' % (_x, _x),
        '0B = 选择信号 (PSU_)SHIFT%d\n1B = 选择信号 %s' % (_x, prev))
for _x in range(4):
    f = 'SWAP_%d' % _x
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('交换输出 DTM[i]_CH[%d]_OUT0 与 DTM[i]_CH[%d]_OUT1（在最终输出寄存器之前）。' % (_x, _x),
        '0B = 输出不交换\n1B = 交换输出 DTM[i]_OUT%d 与 DTM[i]_OUT%d_N' % (_x, _x))
for _x in range(4):
    f = 'O1F_%d' % _x
    cds = _O1F.replace('SHIFTx', 'SHIFT%d' % _x).replace('DTM[i]_INx', _IN[_x]).replace('_x_T', '_%d_T' % _x)
    if _x >= 1:
        cds = cds.replace('SHIFT%d' % _x, 'SHIFT%d/OUT%d' % (_x, _x - 1))
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('通道 %d 的输出 1 功能。' % _x, cds)
for _x in ((0, 1), (2, 3)):
    f = 'XDT_EN_%d_%d' % _x
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('通道 %d 与 %d 的交叉死区使能。注意：使用交叉死区时 TSEL0_[x] 与 SH_EN_[x] 必须为 0 以避免错误输入信号。置 1 时内部寄存器 IN[x]_dly1、IN[x]_dly2 与 DT_DOWN_CNT 复位为 0。' % _x,
        '0B = 通道 %d 与 %d 禁用交叉死区\n1B = 通道 %d 与 %d 使能交叉死区' % (_x[0], _x[1], _x[0], _x[1]))
for _x in range(1, 4):
    f = 'SH_EN_%d' % _x
    CN9[('CDTMi_DTMj_CH_CTRL1', f)] = ('通道 %d 的移位使能。' % _x,
        '0B = 不使用 %s；无输入信号移位\n1B = I1SEL_%d 选定的信号触发用 %s 输入更新 %s → 输入信号移位' % (_IN[_x-1], _x, _IN[_x-1], _IN[_x]))

# ---- CDTMi_DTMj_CH_CTRL2 / CH_CTRL2_SR（4 通道 × 8 字段，SR 为影子版） ----
def _dtm_ctrl2(reg, sr):
    for x in range(4):
        for o, base, cn in ((0, 'POL0', '输出 0 极性'), (4, 'POL1', '输出 1 极性')):
            CN9[(reg, '%s_%d%s' % (base, x, '_SR' if sr else ''))] = (
                '通道 %d %s 的极性%s。' % (x, '输出 0' if o == 0 else '输出 1', '（影子寄存器）' if sr else ''),
                '0B = 输出信号不反相\n1B = 输出信号反相')
        for o, base in ((1, 'OC0'), (5, 'OC1')):
            lvl = 'SL0_%d' % x if o == 1 else 'SL1_%d' % x
            CN9[(reg, '%s_%d%s' % (base, x, '_SR' if sr else ''))] = (
                '通道 %d 的输出 %d 控制%s。' % (x, 0 if o == 1 else 1, '（影子寄存器）' if sr else ''),
                '0B = 功能输出\n1B = 由 %s%s 定义的恒定输出' % (lvl, '_SR' if sr else ''))
        for o, base in ((2, 'SL0'), (6, 'SL1')):
            oc = 'OC0_%d' % x if o == 2 else 'OC1_%d' % x
            CN9[(reg, '%s_%d%s' % (base, x, '_SR' if sr else ''))] = (
                '通道 %d 输出 %d 的信号电平%s。' % (x, 0 if o == 2 else 1, '（影子寄存器）' if sr else ''),
                '0B = OC%d_%d=1 时输出电平为 0\n1B = OC%d_%d=1 时输出电平为 1' % (0 if o == 2 else 1, x, 0 if o == 2 else 1, x))
        for o, base, src in ((3, 'DT0', 'DTM_IN%d → DTM[i]_OUT%d' % (x, x)), (7, 'DT1', 'DTM_IN%d → DTM[i]_OUT%d_N' % (x, x))):
            CN9[(reg, '%s_%d%s' % (base, x, '_SR' if sr else ''))] = (
                '通道 %d 输出 %d 的死区路径使能%s。' % (x, 0 if o == 3 else 1, '（影子寄存器）' if sr else ''),
                '0B = 使能直通 %s' % src + '\n1B = 使能死区路径')

_dtm_ctrl2('CDTMi_DTMj_CH_CTRL2', False)
_dtm_ctrl2('CDTMi_DTMj_CH_CTRL2_SR', True)

# ---- CDTMi_DTMj_CH_CTRL3（4 通道同构） ----
for x in range(4):
    CN9[('CDTMi_DTMj_CH_CTRL3', 'CII%d' % x)] = ('通道 %d 的组合输入反相。' % x,
        '0B = 不反相输入\n1B = 反相输入')
    CN9[('CDTMi_DTMj_CH_CTRL3', 'CIS%d' % x)] = ('通道 %d 的组合输入选择。' % x,
        '0B = 选择输入 %s\n1B = 选择内部信号 edge_trigg_%d' % (_IN[x], x))
    CN9[('CDTMi_DTMj_CH_CTRL3', 'TSEL0_%d' % x)] = ('死区 / 边沿触发生成的输入选择。',
        '0B = 用 %s 作为死区/边沿触发生成的输入\n1B = 用 %s_T 作为死区/边沿触发生成的输入' % (_IN[x], _IN[x]))
    CN9[('CDTMi_DTMj_CH_CTRL3', 'TSEL1_%d' % x)] = ('组合逻辑路径的输入选择。',
        '0B = 用 %s 作为组合逻辑路径的输入\n1B = 用 %s_T 作为组合逻辑路径的输入' % (_IN[x], _IN[x]))
# CH_CTRL3 其余字段（blanking/PSU）——RELBLK 等属于 PS_CTRL/CTRL 块被解析到 CTRL3 的部分
CN9[('CDTMi_DTMj_CH_CTRL3', 'RELBLK')] = ('重载值消隐窗口 (blanking window)。值 0x000 复位计数器 BLK_DOWN_CNT。', None)
CN9[('CDTMi_DTMj_CH_CTRL3', 'IN_POL')] = ('输入极性。',
    '0B = 输入信号不反相\n1B = 输入信号反相')
CN9[('CDTMi_DTMj_CH_CTRL3', 'SHIFT_SEL')] = ('移位选择。注意：通道未实现时该值未使用——写入未用值在状态上返回 10B。',
    '00B = DTM 通道 1 经信号 SHIFT1 连接 TIM_CH_IN0、TIM_CH_IN1 或 DTM_AUX_IN\n01B = DTM 通道 2 经信号 SHIFT2 连接\n10B = DTM 通道 3 经信号 SHIFT3 连接\n11B = DTM 通道 0 经信号 SHIFT0 连接')

# ---- CDTMi_DTMj_CHz_DTV ----
CN9[('CDTMi_DTMj_CHz_DTV', 'RELRISE')] = ('上升沿死区的重载值。', None)
CN9[('CDTMi_DTMj_CHz_DTV', 'RELFALL')] = ('下降沿死区的重载值。', None)
# ---- CDTMi_DTMj_CH_SR ----
CN9[('CDTMi_DTMj_CH_SR', 'DATA')] = ('存储器传输的高字节。', None)
# ---- DTMAUXINSEL（实现章节） ----
CN9[('DTMAUXINSEL', 'ASELx (x=0-6)')] = ('CDTMx_DTM4_AUX 输入选择（ATOMx_CH0~3）。本位域定义哪个 GPIO/DSADC/EVADC 信号连接到 CDTMx_DTM4_AUX 输入。', None)
CN9[('DTMAUXINSEL', 'TSELx (x=0-4)')] = ('CDTMx_DTM0_AUX 输入选择（TOMx_CH0~3）。定义连接到 CDTMx_DTM0_AUX 输入的信号。', None)
