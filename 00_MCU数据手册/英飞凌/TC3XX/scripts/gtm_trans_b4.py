# -*- coding: utf-8 -*-
"""GTM 翻译批次4：FIFO + CCM 簇配置。"""

CN4 = {
# ---- FIFOi_CHz_CTRL ----
('FIFOi_CHz_CTRL','RBM'): ('环形缓冲模式使能。',
    '0B = 普通 FIFO 工作模式\n1B = 环形缓冲模式'),
('FIFOi_CHz_CTRL','RAP'): ('RAM 访问优先级。RAP 位仅在 FIFO_0_CTRL 寄存器中有效，为所有 FIFO 通道定义优先级。',
    '0B = FIFO 端口访问优先级高于 AEI-IF\n1B = AEI-IF 访问优先级高于 FIFO 端口'),
('FIFOi_CHz_CTRL','FLUSH'): ('FIFO 冲刷控制。FIFO 冲刷操作把 FILL_LEVEL、WR_PTR、RD_PTR 寄存器复位为初值。',
    '0B = 正常操作\n1B = 执行 FIFO 冲刷（冲刷后本位自动清零）'),
('FIFOi_CHz_CTRL','WULOCK'): ('RAM 写解锁。使能/禁用对内存映射 FIFO 区域的直接 RAM 写访问。只有 FIFO[i]_CH0_CTRL 的 WULOCK 位对所有 FIFO 通道（整个 FIFO RAM）生效；其它通道的 WULOCK 可写但无效果。',
    '0B = 禁用直接 RAM 写访问\n1B = 使能直接 RAM 写访问'),
# ---- FIFO 地址/水位 ----
('FIFOi_CHz_END_ADDR','ADDR'): ('FIFO 通道 z 的结束地址。ADDR = 128*(x+1)-1；写访问会冲刷相应通道。', None),
('FIFOi_CHz_START_ADDR','ADDR'): ('FIFO 通道 z 的起始地址。ADDR 初值 = 128*z；写访问会冲刷相应通道。', None),
('FIFOi_CHz_UPPER_WM','ADDR'): ('通道 z 的高水位地址。高水位按 FIFO 的相对填充级别配置；ADDR 须在范围 0 ≤ ADDR ≤ END_ADDR - START_ADDR 内，初值 0x60。',
    '0 <= ADDR <= FIFO[i]_CH[x]_END_ADDR - FIFO[i]_CH[x]_START_ADDR。'),
('FIFOi_CHz_LOWER_WM','ADDR'): ('通道 z 的低水位地址。低水位按 FIFO 的相对填充级别配置；ADDR 须在范围 0 ≤ ADDR ≤ END_ADDR - START_ADDR 内，初值 0x20。',
    '0 <= ADDR <= FIFO[i]_CH[z]_END_ADDR - FIFO[i]_CH[z]_START_ADDR。'),
# ---- FIFOi_CHz_STATUS ----
('FIFOi_CHz_STATUS','EMPTY'): ('FIFO 为空。本位仅适用于普通模式。',
    '0B = 填充级别 > 0\n1B = 填充级别 = 0'),
('FIFOi_CHz_STATUS','FULL'): ('FIFO 已满。本位仅适用于普通模式。',
    '0B = 填充级别 < END_ADDR − START_ADDR + 1\n1B = 填充级别 = END_ADDR − START_ADDR + 1'),
('FIFOi_CHz_STATUS','LOW_WM'): ('到达低水位。本位仅适用于普通模式。',
    '0B = 填充级别 > 低水位\n1B = 填充级别 ≤ 低水位'),
('FIFOi_CHz_STATUS','UP_WM'): ('到达高水位。本位仅适用于普通模式。',
    '0B = 填充级别 < 高水位\n1B = 填充级别 ≥ 高水位'),
# ---- FIFOi_CHz_FILL_LEVEL ----
('FIFOi_CHz_FILL_LEVEL','LEVEL'): ('当前 FIFO 的填充级别，范围 0 ≤ LEVEL ≤ END_ADDR − START_ADDR + 1。寄存器内容与本通道高/低水位比较，用于检测水位的上溢与下溢。',
    '0 ≤ LEVEL ≤ FIFO[i]_CH[z]_END_ADDR − FIFO[i]_CH[z]_START_ADDR + 1'),
# ---- 读/写指针 ----
('FIFOi_CHz_WR_PTR','ADDR'): ('写指针位置。0 ≤ ADDR ≤ 1023；初值 = FIFO[i]_CH[z]_START_ADDR。', None),
('FIFOi_CHz_RD_PTR','ADDR'): ('读指针位置。0 ≤ ADDR ≤ 1023；初值 = FIFO[i]_CH[z]_START_ADDR。', None),
# ---- IRQ_NOTIFY ----
('FIFOi_CHz_IRQ_NOTIFY','FIFO_EMPTY'): ('FIFO 为空。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = 发生了 FIFO 空中断'),
('FIFOi_CHz_IRQ_NOTIFY','FIFO_FULL'): ('FIFO 已满。见位 0。', None),
('FIFOi_CHz_IRQ_NOTIFY','FIFO_LWM'): ('FIFO 低水位被下穿。见位 0。', None),
('FIFOi_CHz_IRQ_NOTIFY','FIFO_UWM'): ('FIFO 高水位被上穿。见位 0。', None),
# ---- IRQ_EN ----
('FIFOi_CHz_IRQ_EN','FIFO_EMPTY_'): ('FIFO 空中断使能。',
    '1B = 使能中断，中断向 GTM 外部可见'),
('FIFOi_CHz_IRQ_EN','FIFO_FULL_IR'): ('FIFO 满中断使能。',
    '1B = 使能中断，中断向 GTM 外部可见'),
('FIFOi_CHz_IRQ_EN','FIFO_LWM_IR'): ('FIFO 低水位中断使能。',
    '1B = 使能中断，中断向 GTM 外部可见'),
('FIFOi_CHz_IRQ_EN','FIFO_UWM_IR'): ('FIFO 高水位中断使能。',
    '1B = 使能中断，中断向 GTM 外部可见'),
# ---- IRQ_FORCINT ----
('FIFOi_CHz_IRQ_FORCINT','TRG_FIFO_EM'): ('强制产生 FIFO 空状态中断。受 GTM_CTRL 的 RF_PROT 位写保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 FIFO[i]_CH[z]_IRQ_NOTIFY 中的相应字段'),
('FIFOi_CHz_IRQ_FORCINT','TRG_FIFO_FU'): ('强制产生 FIFO 满状态中断。受 RF_PROT 写保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 FIFO[i]_CH[z]_IRQ_NOTIFY 中的相应字段'),
('FIFOi_CHz_IRQ_FORCINT','TRG_FIFO_LW'): ('强制产生低水位中断。受 RF_PROT 写保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 FIFO[i]_CH[z]_IRQ_NOTIFY 中的相应字段'),
('FIFOi_CHz_IRQ_FORCINT','TRG_FIFO_U'): ('强制产生高水位中断。受 RF_PROT 写保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 FIFO[i]_CH[z]_IRQ_NOTIFY 中的相应字段'),
# ---- IRQ_MODE ----
('FIFOi_CHz_IRQ_MODE','DMA_HYST_DI'): ('滞回模式下的 DMA 方向。滞回模式读：DMA 从 FIFO 读数据时 DMA 请求由低水位产生；使能 DMA 滞回后，直到到达高水位前 FIFO 不再产生新的 DMA 请求。滞回模式写：DMA 向 FIFO 写数据时 DMA 请求由高水位产生；使能滞回后，直到到达低水位前不再产生新的 DMA 请求。',
    '0B = 滞回模式下 DMA 方向为读\n1B = 滞回模式下 DMA 方向为写'),
# ---- EIRQ_EN ----
('FIFOi_CHz_EIRQ_EN','FIFO_EMPTY_'): ('FIFO 空错误中断使能。',
    '1B = 使能错误中断，错误中断向 GTM 外部可见'),
('FIFOi_CHz_EIRQ_EN','FIFO_FULL_EI'): ('FIFO 满错误中断使能。',
    '1B = 使能错误中断，错误中断向 GTM 外部可见'),
('FIFOi_CHz_EIRQ_EN','FIFO_LWM_EI'): ('FIFO 低水位错误中断使能。',
    '1B = 使能错误中断，错误中断向 GTM 外部可见'),
('FIFOi_CHz_EIRQ_EN','FIFO_UWM_EI'): ('FIFO 高水位错误中断使能。',
    '1B = 使能错误中断，错误中断向 GTM 外部可见'),
}
