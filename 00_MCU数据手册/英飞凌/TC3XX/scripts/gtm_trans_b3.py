# -*- coding: utf-8 -*-
"""GTM 翻译批次3：ARU 路由单元 + BRC 广播 + F2A + MCFG + MAP + AFD。"""

CN3 = {
# ---- ARU_ACCESS ----
('ARU_ACCESS','ADDR'): ('ARU 地址。定义用于数据传输的 ARU 地址。ARU 写请求须使用优先地址 0x0；对地址 0x1FF（总是满）或 0x1FE（总是空）的写请求被忽略、无任何效果。仅当 RREQ 与 WREQ 位为零时 ADDR 位才可写。', None),
('ARU_ACCESS','RREQ'): ('发起读请求。事务完成后本位自动清零；也可由软件清除以取消读请求。仅当 WREQ 为零时 RREQ 才可写——从 RREQ 切换到 WREQ 前须先执行取消请求。同时配置 RREQ 与 WREQ 时结果为读请求（WREQ 未置位时 RREQ 会置位）。CPU 置位 RREQ 时若没有其它目的地正在读请求，则对地址 ADDR 的 ARU 读请求立即被服务；最坏情况下读请求在一个 ARU 往返周期后才被服务（仅当每个目的地通道都在连续时刻发出读请求时才会发生）。',
    '0B = 无待处理的读请求\n1B = 向 ADDR 寻址的源通道发出读请求'),
('ARU_ACCESS','WREQ'): ('发起写请求。事务完成后本位自动清零；也可由软件清除以取消写请求。仅当 RREQ 为零时 WREQ 才可写——切换前须先取消。同时配置两者时结果为读请求（WREQ 不会置位）。数据提供在地址 ADDR 处；该地址须在目的地子模块通道中编程为源地址。最坏情况下数据在一个完整 ARU 往返后提供。',
    '0B = 无待处理的写请求\n1B = 把 ARU_DATA_H 与 ARU_DATA_L 寄存器中的数据标记为有效'),
# ---- ARU_DATA_H / ARU_DATA_L ----
('ARU_DATA_H','DATA'): ('ARU 高位数据字。传输 ADDR 寻址的 ARU 高位数据字：ARU 字的数据位 24~52 映射到本寄存器位 0~28。', None),
('ARU_DATA_L','DATA'): ('ARU 低位数据字。传输 ADDR 寻址的 ARU 低位数据字：ARU 字位 0~23 映射到本寄存器位 0~23，位 48~52 映射到位 24~28（CPU 读时）。CPU 写 ARU 时位 24~28 不会传到 ARU 字的位 48~52，仅位 0~23 写入 ARU 字位 0~23。',
    '（读时 ARU 字位 48~52 映射到本寄存器位 24~28）'),
# ---- ARU_DBG_* ----
('ARU_DBG_ACCESS0','ADDR'): ('ARU 调试地址。定义 ARU 调试通道 0 的地址。', None),
('ARU_DBG_ACCESS1','ADDR'): ('ARU 调试地址。定义 ARU 调试通道 1 的地址。', None),
('ARU_DBG_DATA0_H','DATA'): ('高位调试数据字。传输 DBG_ACCESS0 寻址的 ARU 高位数据字（ARU 字位 24~52 映射到位 0~28）。有新数据字时触发中断 ARU_NEW_DATA0_IRQ。', None),
('ARU_DBG_DATA0_L','DATA'): ('低位调试数据字。传输 DBG_ACCESS0 寻址的 ARU 低位数据字（位 0~23 映射到位 0~23，位 48~52 映射到位 24~28）。有新数据字时触发中断 ARU_NEW_DATA0_IRQ。', None),
('ARU_DBG_DATA1_H','DATA'): ('高位调试数据字。传输 DBG_ACCESS1 寻址的 ARU 高位数据字（位 24~52 映射到位 0~28）。有新数据字时触发中断 ARU_NEW_DATA1_IRQ。', None),
('ARU_DBG_DATA1_L','DATA'): ('低位调试数据字。传输 DBG_ACCESS1 寻址的 ARU 低位数据字（位 0~23 映射到位 0~23，位 48~52 映射到位 24~28）。有新数据字时触发中断 ARU_NEW_DATA1_IRQ。', None),
# ---- ARU_IRQ_NOTIFY ----
('ARU_IRQ_NOTIFY','NEW_DATA0'): ('地址 ARU_DBG_ACCESS0 已传输数据。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = ARU 发出了 ARU_NEW_DATA0_IRQ 中断'),
('ARU_IRQ_NOTIFY','NEW_DATA1'): ('地址 ARU_DBG_ACCESS1 已传输数据。写 1 清除；读不变。',
    '0B = 无中断发生\n1B = ARU 发出了 ARU_NEW_DATA1_IRQ 中断'),
('ARU_IRQ_NOTIFY','ACC_ACK'): ('AEI 到 ARU 的访问已完成，读访问时数据有效。写 1 清除；读不变。', None),
# ---- ARU_IRQ_FORCINT ----
('ARU_IRQ_FORCINT','TRG_NEW_DA'): ('软件触发新数据 1 中断。受 GTM_CTRL 的 RF_PROT 位保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 ARU_IRQ_NOTIFY 寄存器中的相应字段'),
('ARU_IRQ_FORCINT','TRG_ACC_AC'): ('软件触发 ACC_ACK 中断。受 RF_PROT 位保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 ARU_IRQ_NOTIFY 寄存器中的相应字段'),
# ---- ARU_CADDR_END / ARU_CADDR ----
('ARU_CADDR_END','CADDR_END'): ('设置 ARU caddr 计数器终值。ARU 往返计数器 aru_caddr 从 0 运行到 caddr_end。设为小于复位值会缩短 ARU 往返周期，导致并非所有 ARU 连接模块都被服务；设为大于复位值会延长往返时间，导致部分模块不能被尽快服务。本位受 GTM_CTRL 的 RF_PROT 位写保护。', None),
('ARU_CADDR','CADDR_0'): ('ARU-0 caddr 计数器值。', None),
('ARU_CADDR','CADDR_1'): ('ARU-1 caddr 计数器值。', None),
# ---- ARU_z_DYN_* ----
('ARU_z_DYN_RDADDR','DYN_ARU_RD'): ('用于重载 DYN_ROUTE 寄存器的 ARU 读地址 ID。', None),
('ARU_z_DYN_ROUTE_LOW','DYN_READ_ID'): ('ARU 读 ID 2。', None),
('ARU_z_DYN_ROUTE_HIGH','DYN_READ_ID'): ('ARU 读 ID 5。', None),
('ARU_z_DYN_ROUTE_SR_LOW','DYN_READ_ID'): ('ARU 读 ID 8（影子寄存器）。映射到 ARU 数据位 aru_data(23:16)。', None),
('ARU_z_DYN_ROUTE_SR_HIGH','DYN_READ_ID'): ('ARU 读 ID 11（影子寄存器）。映射到 ARU 数据位 aru_data(47:40)。', None),
('ARU_z_DYN_ROUTE_SR_HIGH','DYN_UPDATE'): ('影子寄存器更新使能（影子寄存器 ARU_[z]_DYN_ROUTE_SR_LOW/_HIGH）。映射到 ARU 数据位 aru_data(52)。', None),
# ---- BRC_SRC_z_ADDR ----
('BRC_SRC_z_ADDR','ADDR'): ('源 ARU 地址。定义用作输入通道 z 数据源的 ARU 读地址。仅通道禁用时才可写。', None),
('BRC_SRC_z_ADDR','BRC_MODE'): ('BRC 工作模式选择。仅通道禁用时才可写。',
    '0B = 一致性模式 (DCM)\n1B = 最大吞吐模式 (MTM)'),
# ---- BRC_SRC_z_DEST ----
('BRC_SRC_z_DEST','EN_TRASHBIN'): ('EN_TRASHBIN：垃圾桶 (trash bin) 功能控制。使能后本输入通道忽略位 0~21（垃圾桶使能时位 0~21 被置 0）。',
    '0B = 垃圾桶功能禁用\n1B = 垃圾桶功能使能'),
# ---- BRC_IRQ_NOTIFY ----
('BRC_IRQ_NOTIFY','DEST_ERR'): ('BRC 子模块配置错误中断。写 1 清除；读不变。',
    '0B = 未发生 BRC 配置错误\n1B = 发生 BRC 配置错误'),
('BRC_IRQ_NOTIFY','DIDx (x=0-11)'): ('MTM 模式下通道 x 发生数据不一致。写 1 清除；读不变。', None),
# ---- BRC_IRQ_FORCINT ----
('BRC_IRQ_FORCINT','TRG_DEST_ER'): ('软件触发目的地错误中断。受 GTM_CTRL 的 RF_PROT 位保护。',
    '0B = 不强制状态寄存器中的相应位\n1B = 置位 BRC_IRQ_NOTIFY 寄存器中的相应字段'),
('BRC_IRQ_FORCINT','TRG_DIDx'): ('软件触发通道 x 的 DID 中断。受 RF_PROT 位保护。', None),
# ---- BRC_IRQ_MODE ----
('BRC_IRQ_MODE','IRQ_MODE'): ('中断模式选择。注意：中断模式见手册 28.4.5 节。',
    '00B = 电平模式\n01B = 脉冲模式\n10B = 脉冲-通知模式\n11B = 单脉冲模式'),
# ---- BRC_RST ----
('BRC_RST','RST'): ('软件复位。CPU 写入后自动清零；通道寄存器恢复复位值、通道操作立即停止。',
    '0B = 无动作\n1B = 复位 BRC'),
# ---- F2A ----
('F2Ai_ENABLE','STRx_EN'): ('使能/禁用流 x。',
    '00B = 写：任意（位1:0 不变）/ 读：流禁用\n01B = 流禁用且内部状态复位\n10B = 流使能\n11B = 写：任意（位1:0 不变）/ 读：流使能'),
('F2Ai_CHz_ARU_RD_FIFO','ADDR'): ('ARU 读地址。仅通道禁用时才可写。', None),
('F2Ai_CHz_STR_CFG','TMODE'): ('53 位 ARU 数据与 FIFO 间的传输模式。',
    '00B = 与 FIFO 间传输低字（ARU 位 23:0）\n01B = 与 FIFO 间传输高字（ARU 位 47:24）\n10B = 与 FIFO 间传输两个字\n11B = 保留'),
('F2Ai_CHz_STR_CFG','DIR'): ('数据传输方向。',
    '0B = 从 ARU 传到 FIFO\n1B = 从 FIFO 传到 ARU'),
('F2Ai_CTRL','STR4_CONF'): ('流 4 到 FIFO 通道 0 的重配置。仅当 F2A_ENABLE 中相应使能位 STR0_EN 与 STR4_EN 清零时，F2A[i]_CTRL 的写保护位才可写。',
    '00B = 写：任意（位1:0 不变）/ 读：流 4 映射到 FIFO 缓冲 4\n01B = 流 4 映射到 FIFO 缓冲 4\n10B = 流 4 映射到 FIFO 缓冲 0\n11B = 写：任意（位1:0 不变）/ 读：流 4 映射到 FIFO 缓冲 0'),
('F2Ai_CTRL','STR5_CONF'): ('流 5 到 FIFO 通道 1 的重配置（约束同 STR4_CONF）。',
    '00B = 写：任意 / 读：流 5 映射到 FIFO 缓冲 5\n01B = 流 5 映射到 FIFO 缓冲 5\n10B = 流 5 映射到 FIFO 缓冲 1\n11B = 写：任意 / 读：流 5 映射到 FIFO 缓冲 1'),
('F2Ai_CTRL','STR6_CONF'): ('流 6 到 FIFO 通道 2 的重配置（约束同 STR4_CONF）。',
    '00B = 写：任意 / 读：流 6 映射到 FIFO 缓冲 6\n01B = 流 6 映射到 FIFO 缓冲 6\n10B = 流 6 映射到 FIFO 缓冲 2\n11B = 写：任意 / 读：流 6 映射到 FIFO 缓冲 2'),
('F2Ai_CTRL','STR7_CONF'): ('流 7 到 FIFO 通道 3 的重配置（约束同 STR4_CONF）。',
    '00B = 写：任意 / 读：流 7 映射到 FIFO 缓冲 7\n01B = 流 7 映射到 FIFO 缓冲 7\n10B = 流 7 映射到 FIFO 缓冲 3\n11B = 写：任意 / 读：流 7 映射到 FIFO 缓冲 3'),
# ---- MCFG / MAP / AFD ----
('MCFG_CTRL','MCFG_EN'): ('MCFG 使能。使能 GTM 存储器配置模块 (MCFG)。', None),
('MAP_CTRL','MAP_EN'): ('MAP 使能。使能 GTM 输入映射模块 (MAP)。', None),
('MAP_CTRL','SEL0'): ('TIM0 通道 0 的输入选择。', None),
('AFDi_CHx_BUF_ACC','BURST'): ('突发访问使能。使能 FIFO 缓冲的突发 (burst) 访问方式。', None),
}
