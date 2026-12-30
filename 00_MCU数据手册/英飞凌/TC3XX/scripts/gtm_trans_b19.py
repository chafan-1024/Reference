# -*- coding: utf-8 -*-
"""b19：自查修复新增/拆分寄存器的中文翻译。"""

CN19 = {
    # ---------- CLS_CLK_CFG / ACCEN1 ----------
    ('CLS_CLK_CFG', 'CLSc_CLK_DIV (c=0-11)'): (
        '集群c时钟分频 仅当寄存器 GTM_CTRL 的 RF_PROT 位域清零时该位域才可写。',
        '00B 集群c禁用；01B 集群c使能（不分频）；10B 集群c使能（分频）；11B 保留，不要使用'),
    ('ACCEN1', 'ENn (n=0-31)'): (
        '主设备TAG ID n 访问使能 控制总线主设备 TAG ID 100000B~111111B 的事务写访问；'
        'ENn 对应 TAG ID 100000B+n。',
        '0B 写访问不执行；1B 写访问执行'),
    # ---------- MON_STATUS 补充 ----------
    ('MON_STATUS', 'CMP_ERR'): (
        '比较器检测到错误 该位只读。当对应单元上报错误时置位。', ''),
    # ---------- ICM 新增四寄存器 ----------
    ('ICM_IRQG_PSM_0_CI', 'PSM_M0_CHx_IRQ (x=0-7)'): (
        'PSM0 通道x共享中断（m=4*0+0） 仅当对应子模块中断使能寄存器使能时置位；'
        '该位表示 FIFO 实例0 通道x 的 FIFO_EMPTY/FIFO_FULL/FIFO_LOWER_WM/FIFO_UPPER_WM '
        '四个中断源的或运算结果。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_PSM_0_CI', 'PSM_M1_CHx_IRQ (x=0-7)'): (
        'PSM1 通道x共享中断（m=4*0+0） FIFO 实例1 通道x 四个中断源（FIFO_EMPTY/'
        'FIFO_FULL/FIFO_LOWER_WM/FIFO_UPPER_WM）的或运算结果。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_PSM_0_CI', 'PSM_M2_CHx_IRQ (x=0-7)'): (
        'PSM2 通道x共享中断（m=4*0+0） FIFO 实例2 通道x 四个中断源的或运算结果。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_PSM_0_CEI', 'PSM_M0_CHx_EIRQ (x=0-7)'): (
        'PSM0 通道x错误中断（m=4*0+0） 仅当对应子模块错误中断使能寄存器使能时置位。',
        '0B 无错误中断发生；1B 对应子模块产生了错误中断'),
    ('ICM_IRQG_PSM_0_CEI', 'PSM_M1_CHx_EIRQ (x=0-7)'): (
        'PSM1 通道x错误中断（m=4*0+0） FIFO 实例1 通道x 的错误中断。',
        '0B 无错误中断发生；1B 对应子模块产生了错误中断'),
    ('ICM_IRQG_PSM_0_CEI', 'PSM_M2_CHx_EIRQ (x=0-7)'): (
        'PSM2 通道x错误中断（m=4*0+0） FIFO 实例2 通道x 的错误中断。',
        '0B 无错误中断发生；1B 对应子模块产生了错误中断'),
    ('ICM_IRQG_TOM_k_CI', 'TOM_M0_CHx_IRQ (x=0-15)'): (
        'TOMm 通道x中断（m=2*k+0） 仅当对应子模块中断使能寄存器使能时置位；'
        '该位表示 TOM 实例0 通道x 的 TOM_CCU0TCx_IRQ 与 TOM_CCU1TCx_IRQ 的或运算结果。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_TOM_k_CI', 'TOM_M1_CHx_IRQ (x=0-15)'): (
        'TOMm 通道x中断（m=2*k+1） TOM 实例1 通道x 的 TOM_CCU0TCx_IRQ 与 '
        'TOM_CCU1TCx_IRQ 的或运算结果。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_ATOM_k_CI', 'ATOM_M0_CHx_IRQ (x=0-7)'): (
        'ATOMm 通道x中断（m=4*k+0） 仅当对应子模块中断使能寄存器使能时置位。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_ATOM_k_CI', 'ATOM_M1_CHx_IRQ (x=0-7)'): (
        'ATOMm 通道x中断（m=4*k+1） ATOM 实例1 通道x 的中断。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_ATOM_k_CI', 'ATOM_M2_CHx_IRQ (x=0-7)'): (
        'ATOMm 通道x中断（m=4*k+2） ATOM 实例2 通道x 的中断。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
    ('ICM_IRQG_ATOM_k_CI', 'ATOM_M3_CHx_IRQ (x=0-7)'): (
        'ATOMm 通道x中断（m=4*k+3） ATOM 实例3 通道x 的中断。',
        '0B 无中断发生；1B 对应子模块产生了中断'),
}

CN19.update({
    ('CDTMi_DTMj_PS_CTRL', 'RELBLK'): (
        '重载值消隐窗口 0x000 将复位 BLK_DOWN_CNT 计数器。', ''),
    ('CDTMi_DTMj_PS_CTRL', 'PSU_IN_SEL'): (
        'PSM 单元输入选择', ''),
    ('CDTMi_DTMj_PS_CTRL', 'IN_POL'): (
        '输入极性', ''),
    ('CDTMi_DTMj_PS_CTRL', 'TIM_SEL'): (
        '定时器输入选择', ''),
    ('CDTMi_DTMj_PS_CTRL', 'SHIFT_SEL'): (
        '移位选择', ''),
    ('DPLL_INC_CNT1', 'INC_CNT1'): (
        '实际剩余脉冲数 SUB_INC1 输出在达到平衡前仍需发出的实际脉冲数。',
        ''),
})




CN19.update({
    ('TOMi_TGC0_GLB_CTRL', 'UPEN_CTRLx (x=0-7)'): (
        'TOM 通道x使能更新 CM0、CM1 与 CLK_SRC 寄存器（从 SR0、SR1 与 CLK_SRC_SR 影子寄存器更新）。写/读编码见取值编码列。',
        '00B 无关：位1:0不变 / 更新禁用\n01B 禁用更新 / --\n10B 使能更新 / --\n11B 无关：位1:0不变 / 更新使能',
    ),
    ('TOMi_TGC1_GLB_CTRL', 'UPEN_CTRLx (x=0-7)'): (
        'TOM 通道x使能更新 CM0、CM1 与 CLK_SRC 寄存器（从 SR0、SR1 与 CLK_SRC_SR 影子寄存器更新）。写/读编码见取值编码列。',
        '00B 无关：位1:0不变 / 更新禁用\n01B 禁用更新 / --\n10B 使能更新 / --\n11B 无关：位1:0不变 / 更新使能',
    ),
    ('ATOMi_AGC_GLB_CTRL', 'UPEN_CTRLx (x=0-7)'): (
        'ATOM 通道x使能更新 CM0、CM1 与 CLK_SRC 寄存器（从 SR0、SR1 与 CLK_SRC_SR 影子寄存器更新）。写/读编码见取值编码列。',
        '00B 无关：位1:0不变 / 更新禁用\n01B 禁用更新 / --\n10B 使能更新 / --\n11B 无关：位1:0不变 / 更新使能',
    ),
    ('TOMi_TGC0_INT_TRIG', 'INT_TRIGx (x=0-7)'): (
        '选择输入信号 TRIG_x 作为触发源。',
        '00B 无关：位1:0不变 / 不使用内部触发\n01B 不使用内部触发 / --\n10B 使用内部触发 / --\n11B 无关：位1:0不变 / 使用内部触发',
    ),
    ('TOMi_TGC1_INT_TRIG', 'INT_TRIGx (x=0-7)'): (
        '选择输入信号 TRIG_x 作为触发源。',
        '00B 无关：位1:0不变 / 不使用内部触发\n01B 不使用内部触发 / --\n10B 使用内部触发 / --\n11B 无关：位1:0不变 / 使用内部触发',
    ),
    ('ATOMi_AGC_INT_TRIG', 'INT_TRIGx (x=0-7)'): (
        '选择输入信号 TRIG_x 作为触发源。',
        '00B 无关：位1:0不变 / 不使用内部触发\n01B 不使用内部触发 / --\n10B 使用内部触发 / --\n11B 无关：位1:0不变 / 使用内部触发',
    ),
    ('ATOMi_AGC_GLB_CTRL', 'RST_CHx (x=0-7)'): (
        '通道x软件复位：各寄存器回到复位值，通道操作立即停止；SOU 单元的输出寄存器被复位为 SL 位的反相复位值。',
        '0B 无动作\n1B 复位通道x',
    ),
    ('TOMi_TGC0_GLB_CTRL', 'RST_CHx (x=0-7)'): (
        '通道x软件复位：各寄存器回到复位值，通道x操作立即停止；SR锁存器 SOUR 置"1"。',
        '0B 无动作\n1B 复位通道x',
    ),
    ('TOMi_TGC1_GLB_CTRL', 'RST_CHx (x=0-7)'): (
        '通道x软件复位：各寄存器回到复位值，通道x操作立即停止；SR锁存器 SOUR 置"1"。',
        '0B 无动作\n1B 复位通道x',
    ),
})
