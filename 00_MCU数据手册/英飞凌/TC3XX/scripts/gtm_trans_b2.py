# -*- coding: utf-8 -*-
"""GTM 翻译批次2：TBU 时基 + CMU 时钟管理。"""

CMU_CLK_SEL = ('值仅可在通道禁用时修改。\n000B = 选择 CMU_CLK0\n001B = 选择 CMU_CLK1\n010B = 选择 CMU_CLK2\n011B = 选择 CMU_CLK3\n100B = 选择 CMU_CLK4\n101B = 选择 CMU_CLK5\n110B = 选择 CMU_CLK6\n111B = 选择 CMU_CLK7')

CN2 = {
# ---- TBU_CHEN ----
('TBU_CHEN','ENDIS_CHx'): ('TBU 通道 x 使能/禁用控制。',
    '00B = 任意（无关），位1:0 不变/通道禁用\n01B = 通道禁用：读回为 00\n10B = 通道使能：读回为 11\n11B = 任意（无关），位1:0 不变/通道使能'),
# ---- TBU_CH0_CTRL ----
('TBU_CH0_CTRL','LOW_RES'): ('TBU_CH0_BASE 寄存器分辨率。TBU 通道 0 的两种分辨率可用于 TIM 通道与 DPLL 子模块；仅通道 0 禁用时才可修改。',
    '0B = TBU 通道使用低计数位（位 0~23）\n1B = TBU 通道使用高计数位（位 3~26）'),
('TBU_CH0_CTRL','CH_CLK_SRC'): ('通道 0 时基计数器的时钟源。仅通道 0 禁用时才可修改。' + CMU_CLK_SEL.split(chr(10))[0], CMU_CLK_SEL),
# ---- TBU_CH0_BASE ----
('TBU_CH0_BASE','BASE'): ('通道 0 时基值。仅 TBU 通道 0 禁用时才可写 BASE；通道使能时读取本寄存器返回底层 27 位计数器的当前值。', None),
# ---- TBU_CH1_CTRL ----
('TBU_CH1_CTRL','CH_MODE'): ('通道模式。仅通道 1 禁用时才可修改。自由运行计数器模式下计数器使用 CH_CLK_SRC 指定的 CMU 时钟；正向/反向计数器模式下用 SUB_INC1c 时钟配合 DIR1 输入信号决定计数方向与时钟频率。',
    '0B = 自由运行计数器模式\n1B = 正向/反向计数器模式'),
('TBU_CH1_CTRL','CH_CLK_SRC'): ('通道 1 时基计数器的时钟源。仅通道 1 禁用时才可修改。', CMU_CLK_SEL),
# ---- TBU_CH2_CTRL ----
('TBU_CH2_CTRL','CH_MODE'): ('通道模式。仅通道 2 禁用时才可修改。自由运行计数器模式下计数器使用 CH_CLK_SRC 指定的 CMU 时钟；正向/反向计数器模式下用 SUB_INC2c 时钟配合 DIR2 输入信号决定计数方向与时钟频率。',
    '0B = 自由运行计数器模式\n1B = 正向/反向计数器模式'),
('TBU_CH2_CTRL','CH_CLK_SRC'): ('通道 2 时基计数器的时钟源。仅通道 2 禁用时才可修改。', CMU_CLK_SEL),
# ---- TBU_CH1_BASE / TBU_CH2_BASE ----
('TBU_CH1_BASE','BASE'): ('通道 y（y=1、2）的时基值。仅相应 TBU 通道 y 禁用时才可写 BASE；通道使能时读取返回底层计数器的当前值。', None),
('TBU_CH2_BASE','BASE'): ('通道 y（y=1、2）的时基值。仅相应 TBU 通道 y 禁用时才可写 BASE；通道使能时读取返回底层计数器的当前值。', None),
# ---- TBU_CH3_CTRL ----
('TBU_CH3_CTRL','CH_MODE'): ('通道模式。',
    '1 = 正向/反向计数器模式'),
('TBU_CH3_CTRL','USE_CH2'): ('模计数器的通道选择。仅通道 3 禁用时才可修改。',
    '0B = 使用 TBU_CH1 的值（SUB_INC1c 作时钟、DIR1 作计数方向、TBU_TS1 作捕获）\n1B = 使用 TBU_CH2 的值（SUB_INC2c 作时钟、DIR2 作计数方向、TBU_TS2 作捕获）'),
# ---- TBU_CH3_BASE ----
('TBU_CH3_BASE','BASE'): ('通道 3 时基值。仅相应 TBU 通道 3 禁用时才可写；通道 3 使能时读取返回底层计数器的当前值。',
    '3 = 通道禁用时方可写入。'),
# ---- TBU_CH3_BASE_MARK ----
('TBU_CH3_BASE_MARK','BASE_MARK'): ('通道 3 的模值 (modulo)。仅相应 TBU 通道 3 禁用时才可写。', None),
# ---- TBU_CH3_BASE_CAPTURE ----
('TBU_CH3_BASE_CAPTURE','BASE_CAPTU'): ('捕获的时基值。捕获时基通道 1 或 2 的值。', None),
# ---- CMU_GCLK_NUM ----
('CMU_GCLK_NUM','GCLK_NUM'): ('GCLK_NUM（全局时钟分频分子）。仅当所有时钟使能 EN_CLK[x] 与 EN_FXCLK 禁用时才可修改。若 CMU_GCLK_NUM 小于 CMU_GCLK_DEN、或任一值写 0，CMU 硬件会自动把两者改为 0x1；安全的修改方法：连续写两次 CMU_GCLK_NUM，再写一次 CMU_GCLK_DEN。', None),
# ---- CMU_GCLK_DEN ----
('CMU_GCLK_DEN','GCLK_DEN'): ('GCLK_DEN（全局时钟分频分母）。约束与安全修改方法同 CMU_GCLK_NUM。', None),
# ---- CMU_CLK_z_CTRL ----
('CMU_CLK_z_CTRL','CLK_CNT'): ('时钟计数值。定义时钟分频器的计数值；仅当时钟使能 EN_CLKz 与 EN_ECLK1 禁用时才可修改。', None),
('CMU_CLK_z_CTRL','CLK_SEL'): ('CMU_CLKz 的时钟源选择。仅当时钟使能 EN_CLKz 与 EN_ECLK1 禁用时才可修改。注意：本位域的存在与解释取决于 z（z>5 时不同）。', None),
# ---- CMU_ECLK_z_NUM ----
('CMU_ECLK_z_NUM','ECLK_NUM'): ('ECLK_NUM：外部时钟分频器分子，定义小数分频的分子。注意：仅当时钟使能 EN_ECLK[z] 禁用时才可修改；若 NUM 小于 DEN 或任一值写 0，CMU 硬件会自动把两者改为 0x1——安全修改方法：连续写两次 NUM，再写一次 DEN。', None),
# ---- CMU_ECLK_z_DEN ----
('CMU_ECLK_z_DEN','ECLK_DEN'): ('ECLK_DEN：外部时钟分频器分母，定义小数分频的分母。注意与约束同 ECLK_NUM。', None),
# ---- CMU_FXCLK_CTRL ----
('CMU_FXCLK_CTRL','FXCLK_SEL'): ('EN_FXCLK 线的输入时钟选择。仅当 CMU_FXCLK 生成禁用时才可写（见寄存器 CMU_CLK_EN 的位 23..22）。其它取值保留、不应使用（行为等同 FXCLK_SEL=0）。',
    '0H = 选择 CMU_GCLK_EN\n1H = 选择 CMU_CLK0\n2H = 选择 CMU_CLK1\n3H = 选择 CMU_CLK2\n4H = 选择 CMU_CLK3\n5H = 选择 CMU_CLK4\n6H = 选择 CMU_CLK5\n7H = 选择 CMU_CLK6\n8H = 选择 CMU_CLK7'),
# ---- CMU_CLK_CTRL ----
('CMU_CLK_CTRL','CLK0_EXT_DI'): ('CMU_CLK0 的时钟源选择（需先禁用相应时钟使能）。',
    '0B = 使用时钟源 CMU_GCLK_EN\n1B = 使用时钟源 CMU_ECLK1'),
('CMU_CLK_CTRL','CLK1_EXT_DI'): ('CMU_CLK1 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK2_EXT_DI'): ('CMU_CLK2 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK3_EXT_DI'): ('CMU_CLK3 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK4_EXT_DI'): ('CMU_CLK4 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK5_EXT_DI'): ('CMU_CLK5 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK6_EXT_DI'): ('CMU_CLK6 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK7_EXT_DI'): ('CMU_CLK7 的时钟源选择。', None),
('CMU_CLK_CTRL','CLK8_EXT_DI'): ('CMU_CLK8 的时钟源选择。',
    '0B = 使用时钟源 CLS0_CLK\n1B = 使用时钟源 CMU_ECLK0'),
}
