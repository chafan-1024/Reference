# -*- coding: utf-8 -*-
"""GTM 翻译批次17：补齐 331 行未翻译字段。
三层策略：1) 交叉复用（TOM IRQ_MODE 复用 ATOM CTRL 等已翻译字段）
          2) 直接词典（常见句式逐条翻译）
          3) 强化模式引擎（覆盖 DPLL/ICM 剩余句式，且失败时返回 None 以便兜底标记）
"""
import os, re, json, importlib, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

CN17 = {}

# ---------- 1) 交叉复用：目标字段 = 已翻译源字段 ----------
_ALIAS = {
    # TOMi_CHx_IRQ_MODE 的模式章节字段 ← ATOMi_CHx_CTRL（b8 已翻）
    ('TOMi_CHx_IRQ_MODE', 'SLA'): ('ATOMi_CHx_CTRL', 'SLA'),
    ('TOMi_CHx_IRQ_MODE', 'ABM'): ('ATOMi_CHx_CTRL', 'ABM'),
    ('TOMi_CHx_IRQ_MODE', 'BITREV'): ('ATOMi_CHx_CTRL', None),   # 手写
    ('TOMi_CHx_IRQ_MODE', 'SR0_TRIG'): ('TOMi_CHx_CTRL', 'SR0_TRIG'),
    ('TOMi_CHx_IRQ_MODE', 'CLK_SRC_SR'): ('TOMi_CHx_CTRL', 'CLK_SRC_SR'),
    ('TOMi_CHx_IRQ_MODE', 'UDMODE'): ('ATOMi_CHx_CTRL', 'UDMODE'),
    ('TOMi_CHx_IRQ_MODE', 'OSM_TRIG'): None,
    ('TOMi_CHx_IRQ_MODE', 'EXT_FUPD'): ('ATOMi_CHx_CTRL', 'EXT_FUPD'),
    ('TOMi_CHx_IRQ_MODE', 'DSO'): None,
    ('TOMi_CHx_IRQ_MODE', 'ADL'): None,
    ('ATOMi_CHx_CTRL', 'OSM_TRIG'): None,
    ('TOMi_CHx_CTRL', 'OSM_TRIG'): None,
    # DPLL 影子寄存器模式字段已在 b16 处理；以下为同步/数据字段词典
}

def _collect_all():
    d = {}
    for i in range(1, 17):
        try:
            m = importlib.import_module('gtm_trans_b%d' % i)
            v = getattr(m, 'CN%d' % i, None) or getattr(m, 'CN', None)
            if v:
                d.update(v)
        except Exception:
            pass
    return d

_ALL = _collect_all()

def _norm(v):
    if isinstance(v, (list, tuple)):
        desc = v[0] if v else ''
        coding = v[1] if len(v) > 1 and isinstance(v[1], str) else ''
        return (desc if isinstance(desc, str) else str(desc), coding)
    return (str(v), '')

for _dst, _src in _ALIAS.items():
    if _src is None:
        continue
    if _dst in CN17 or _dst in _ALL:
        continue
    if _src in _ALL:
        d, c = _norm(_ALL[_src])
        CN17[_dst] = (d, c)

# ---------- 2) 直接词典 ----------
_D = {
('MCS_AEM_DIS', None): None,  # 生成式处理
('TOMi_CHx_IRQ_MODE', 'BITREV'): ('计数器寄存器 CN0 输出的位反转。本位使能 PCM 模式（器件相关，部分通道支持）。', None),
('TOMi_CHx_IRQ_MODE', 'OSM_TRIG'): ('由触发信号 OSM_TRIG 使能单次脉冲的触发。注意：仅当相应位的约束满足时才应置位（见模式章节）。', None),
('TOMi_CHx_IRQ_MODE', 'DSO'): ('双移位输出 (Double Shift Output)。注意：DSO=1 时仅可右移。', None),
('TOMi_CHx_IRQ_MODE', 'ADL'): ('SOMP 模式的 ARU 数据选择。注意：本位域仅 SOMP 模式下有效，用于选择 ARU 数据源。', None),
('TOMi_CHx_CTRL', 'OSM_TRIG'): ('由触发信号 OSM_TRIG 使能单次脉冲的触发。注意：仅当相应位的约束满足时才应置位（见模式章节）。', None),
('ATOMi_CHx_CTRL', 'OSM_TRIG'): ('由触发信号 OSM_TRIG 使能单次脉冲的触发。注意：仅当相应位的约束满足时才应置位（见模式章节）。', None),
('ARU_CTRL', 'ARU_0_DYN_E'): ('使能 ARU-0 的动态路由。动态路由禁用时使用常规 ARU 路由方案。', None),
('ARU_CTRL', 'ARU_1_DYN_E'): ('使能 ARU-1 的动态路由。动态路由禁用时使用常规 ARU 路由方案。', None),
('ARU_z_DYN_CTRL', 'DYN_ROUTE_'): ('使能 DYN_ROUTE_SR 与 DYN_ROUTE 寄存器的交换。', None),
('CMU_CLK_EN', 'EN_CLKx'): ('使能时钟源 x（读值恒为 00 或 11 表示当前状态；仅在配对写法下修改状态）。', None),
('CMU_CLK_EN', 'EN_ECLKx'): ('使能 ECLK x 生成的子单元。', None),
('CMU_CLK_EN', 'EN_FXCLK'): ('使能全部 CMU_FXCLK（见位 1:0）。从禁用状态使能 EN_FXCLK 时按内部固定顺序复位。', None),
('CCMi_CFG', 'EN_TIM'): ('使能 TIM。仅当 CCM[i]_PROT 寄存器的 CLS_PROT 位域清零时本位才可写。', None),
('CCMi_CFG', 'EN_TOM_SPE'): ('使能 TOM、SPE 与 TDTM（同样受 CLS_PROT 写保护约束）。', None),
('CDTMi_DTMj_CTRL', 'DTM_SEL'): ('选择 DTM 更新与 SHUT_OFF 复位信号（编码见手册：0x0B 为经 TIM_CH_IN0/TIM_CH_IN1/DTM_AUX_IN 关断等）。', None),
('CMP_EN', 'ABWCx_EN'): ('使能 ABWCx 中断源到 CMP_EIRQ 线。', None),
('CMP_EN', 'TBWCx_EN'): ('使能 TBWCx 中断源到 CMP_EIRQ 线。', None),
('MAP_CTRL', 'TSEL'): ('TRIGGER 信号输出选择（选择作为 TRIGGER 输出的 TIM 通道）。', None),
('MAP_CTRL', 'SSL'): ('STATE 信号输出选择（如 000B 选择 TIM0_CH1 作为 STATE 输出）。', None),
('MAP_CTRL', 'TSPP0_DLD'): ('DIR 电平定义位 0。', None),
('MAP_CTRL', 'TSPP1_DLD'): ('DIR 电平定义位 1。', None),
('MCFG_CTRL', 'MEMx (x=0-9)'): ('配置 MCS 实例 MCSx 的存储器页。', None),
('AFDi_CHx_BUF_ACC', 'DATA'): ('对 FIFO 的读写数据。', None),
# ---- DPLL 直接词典 ----
('DPLL_OSW', 'SWON_S'): ('新 STATE 切换位：STATE 最低位地址 (LSB) 的切换位，每次写访问时翻转。', None),
('DPLL_OSW', 'SWON_T'): ('新 TRIGGER 切换位：TRIGGER 最低位地址 (LSB) 的切换位，每次写访问时翻转。', None),
('DPLL_AOSV_2', 'AOSV_2A'): ('RAM 2A 区域的地址偏移值。本字段值须乘以 256（左移 8 位）得到实际地址。', None),
('DPLL_AOSV_2', 'AOSV_2B'): ('RAM 2B 区域的地址偏移值。乘以 256 得到实际地址。', None),
('DPLL_AOSV_2', 'AOSV_2C'): ('RAM 2C 区域的地址偏移值。乘以 256 得到实际地址。', None),
('DPLL_AOSV_2', 'AOSV_2D'): ('RAM 2D 区域的地址偏移值。乘以 256 得到实际地址。', None),
('DPLL_APT', 'WAPT'): ('地址指针 APT 的写位。读为零。', None),
('DPLL_APT', 'WAPT_2B'): ('地址指针 APT_2B 的写位。读为零。', None),
('DPLL_APT', 'APT_2B'): ('RAM 区域 2b 的 TRIGGER 地址指针：TSF_T[i] 的实际 RAM 指针地址值。', None),
('DPLL_APS', 'WAPS'): ('地址指针 APS 的写位。读为零。', None),
('DPLL_APS', 'WAPS_1C2'): ('地址指针 APS_1C2 的写位。读为零。', None),
('DPLL_APS', 'APS_1C2'): ('RAM 区域 1c2 的 STATE 地址指针：TSF_S[i] 的实际 RAM 指针地址值。', None),
('DPLL_APT_2C', 'APT_2C'): ('RAM 区域 2c 的 TRIGGER 地址指针：ADT_T[i] 的实际 RAM 指针地址值。', None),
('DPLL_APS_1C3', 'APS_1C3'): ('RAM 区域 1c3 的 STATE 地址指针：ADT_S[i] 的实际 RAM 指针地址值。', None),
('DPLL_APT_SYNC', 'APT_2B_EXT'): ('地址指针 2b 扩展：该偏移值决定写 APT_2B_OLD 值时 APT_2B 改变的量。', None),
('DPLL_APT_SYNC', 'APT_2B_STAT'): ('地址指针 2b 状态（写 APT_2B_OLD 值时自动更新）。', None),
('DPLL_APT_SYNC', 'APT_2B_OLD'): ('同步时刻 RAM 区域 2b 的 TRIGGER 地址指针：由当前 APT_2B 值设置。', None),
('DPLL_APS_SYNC', 'APS_1C2_EXT'): ('地址指针 1c2 扩展：该偏移值决定写 APS_1C2_OLD 值时 APS_1C2 改变的量。', None),
('DPLL_APS_SYNC', 'APS_1C2_STA'): ('地址指针 1c2 状态（写 APS_1C2_OLD 值时自动更新）。', None),
('DPLL_APS_SYNC', 'APS_1C2_OLD'): ('同步时刻 RAM 区域 1c2 的 STATE 地址指针：由当前 APS_1C2 值设置。', None),
('DPLL_NUTC', 'FST'): ('TRIGGER 的 FULL_SCALE：NUTE 设为 FULL_SCALE 时须设置本值。仅 DPLL 禁用时可写。', None),
('DPLL_NUTC', 'WNUT'): ('NUTE 与 FST 的写控制位。读为零。', None),
('DPLL_NUTC', 'WSYN'): ('SYN_T 与 SYN_T_OLD 的写控制位。读为零。', None),
('DPLL_NUTC', 'WVTN'): ('VTN 的写控制位。读为零。', None),
('DPLL_TBU_TS0_T', 'TBU_TS0_T'): ('最近一次 TRIGGER 事件时的 TBU_TS0 值：每个 T_valid 把 TBU_TS0 存入本寄存器。', None),
('DPLL_TBU_TS0_S', 'TBU_TS0_S'): ('最近一次 STATE 事件时的 TBU_TS0 值：每个 S_VALID 把 TBU_TS0 存入本寄存器。', None),
('DPLL_STATUS', 'SOR'): ('STATE 超出范围：到下一有效 STATE 斜坡的时间超出 SLR 定义的范围时置位。', None),
('DPLL_STATUS', 'MS'): ('按 SOV 检测到缺失 STATE。', None),
('DPLL_STATUS', 'TOR'): ('TRIGGER 超出范围：到下一有效 TRIGGER 斜坡的时间超出 TLR 定义的范围时置位。', None),
('DPLL_STATUS', 'MT'): ('按 TOV 检测到缺失 TRIGGER。', None),
('DPLL_STATUS', 'RAM2_ERR'): ('DPLL 内部访问了未配置的 RAM2 存储空间。', None),
('DPLL_STATUS', 'LOW_RES'): ('DPLL 输入使用低分辨率的 TBU_TS0。本值反映输入信号 LOW_RES。', None),
('DPLL_STATUS', 'CAIP2'): ('上半部分动作计算进行中。', None),
('DPLL_STATUS', 'CAIP1'): ('下半部分动作计算进行中。', None),
('DPLL_STATUS', 'ISN'): ('STATE 增量数不合理。', None),
('DPLL_STATUS', 'ITN'): ('TRIGGER 增量数不合理：TRIGGER 数与预期不同时置位。', None),
('DPLL_STATUS', 'BWD2'): ('SUB_INC2 反向驱动。', None),
('DPLL_STATUS', 'BWD1'): ('SUB_INC1 反向驱动。', None),
('DPLL_STATUS', 'LOCK2'): ('DPLL 关于 SUB_INC2 的锁定状态（RMO=SMC=1 时出现 SUB_INC2 锁定；置位条件见手册）。', None),
('DPLL_STATUS', 'SYS'): ('STATE 同步条件已固定：CPU 写 APS_1C3 地址时置位。', None),
('DPLL_STATUS', 'SYT'): ('TRIGGER 同步条件已固定：CPU 写 APT_2C 地址时置位。', None),
('DPLL_STATUS', 'FSD'): ('检测到首个 STATE。普通/紧急模式切换时 FSD 不变。', None),
('DPLL_STATUS', 'FTD'): ('检测到首个 TRIGGER。普通/紧急模式切换时 FTD 不变。', None),
('DPLL_STATUS', 'LOCK1'): ('DPLL 关于 SUB_INC1 的锁定状态（普通模式 RMO=SMC=0、LCD=0 等条件下置位；详见手册）。', None),
('DPLL_STATUS', 'ERR'): ('配置或操作期间出现导致意外值的错误。', None),
('DPLL_RAM_INI', 'INIT_1BC'): ('RAM 区域 1b 与 1c 初始化进行中。编码见位 0。', None),
('DPLL_THVAL', 'THVAL'): ('从最后有效斜坡到下一非有效 TRIGGER 斜坡的测量时间（以时间戳时钟计）。', None),
('DPLL_TOV', 'TOV_DB'): ('缺失 TRIGGER 中断的判定值（小数部分）。', None),
('DPLL_TOV', 'TOV_DW'): ('缺失 TRIGGER 中断的判定值（整数部分）：TOV(15:0) 须乘以相应系数。', None),
('DPLL_TOV_S', 'DB'): ('缺失 STATE 中断的判定值（小数部分）。', None),
('DPLL_TOV_S', 'DW'): ('缺失 STATE 中断的判定值（整数部分）：TOV_S(15:0) 须乘以相应系数。', None),
('DPLL_RCDT_TX_NOM', 'RCDT_TX_NO'): ('标称增量时长倒数的 2^32 倍（计算值；溢出时处理见手册）。', None),
('DPLL_RCDT_SX_NOM', 'RCDT_SX_NO'): ('标称增量时长倒数的 2^32 倍（计算值；溢出时处理见手册）。', None),
('DPLL_RDT_T_ACT', 'RDT_T_ACT'): ('最近 TRIGGER 增量倒数的 2^32 倍（仅用低 24 位；LSB 按手册规则舍入）。', None),
('DPLL_RDT_S_ACT', 'RDT_S_ACT'): ('最近 STATE 增量倒数的 2^32 倍（仅用低 24 位；LSB 按手册规则舍入）。', None),
('DPLL_DT_T_ACT', 'DT_T_ACT'): ('最近 TRIGGER 增量的计算时长（写入相应 RAM 位置）。', None),
('DPLL_DT_S_ACT', 'DT_S_ACT'): ('最近 STATE 增量的计算时长（写入相应 RAM 位置）。', None),
('DPLL_EDT_T', 'EDT_T'): ('实际值与最近 TRIGGER 增量简单预测值之间的有符号差（sint24）。', None),
('DPLL_MEDT_T', 'MEDT_T'): ('实际值与最近 TRIGGER 增量预测值之间的有符号中间加权差。', None),
('DPLL_EDT_S', 'EDT_S'): ('实际值与最近 STATE 增量预测值之间的有符号差（sint24）。', None),
('DPLL_MEDT_S', 'MEDT_S'): ('实际值与最近 STATE 增量预测值之间的有符号中间加权差。', None),
('DPLL_CDT_TX', 'CDT_TX'): ('当前 TRIGGER 增量的计算时长（计算值）。', None),
('DPLL_CDT_SX', 'CDT_SX'): ('当前 STATE 增量的计算时长（计算值）。', None),
('DPLL_CDT_TX_NOM', 'CDT_TX_NOM'): ('当前标称 TRIGGER 事件的计算时长（计算值）。', None),
('DPLL_CDT_SX_NOM', 'CDT_SX_NOM'): ('当前标称 STATE 事件的计算时长（计算值）。', None),
('DPLL_TLR', 'TLR'): ('与最近标称 TRIGGER 时长相乘以得到 TOR 判定范围的系数。', None),
('DPLL_SLR', 'SLR'): ('与最近标称 STATE 时长相乘以得到 SOR 判定范围的系数。', None),
('DPLL_PDT_z', 'DB'): ('TRIGGER 或 STATE 增量间关系的小数部分。', None),
('DPLL_PDT_z', 'DW'): ('TRIGGER 或 STATE 增量间关系的整数部分（关系值定义见手册）。', None),
('DPLL_CNT_NUM_1', 'CNT_NUM_1'): ('SUB_INC1 脉冲数计数器：连续模式下标称增量的脉冲数。', None),
('DPLL_CNT_NUM_2', 'CNT_NUM_2'): ('SUB_INC2 脉冲数计数器：连续模式下标称增量的脉冲数。', None),
('DPLL_PVT', 'PVT'): ('下一有效 TRIGGER 斜坡的合理性值：含义取决于 PIT 位的设置。', None),
('DPLL_PSTC', 'PSTC'): ('最近 TRIGGER 输入的计算位置戳：由 DPLL 设置并可由 CPU 更新。', None),
('DPLL_PSSC', 'PSSC'): ('最近 STATE 输入的计算位置戳：首值由 DPLL 设置并可由 CPU 更新。', None),
('DPLL_PSTM', 'PSTM'): ('TRIGGER 的测量位置戳：最近有效 TRIGGER 输入的测量位置戳。', None),
('DPLL_PSTM_OLD', 'PSTM_OLD'): ('TRIGGER 的前一个测量位置戳：前一次有效 TRIGGER 输入的测量位置戳。', None),
('DPLL_PSSM', 'PSSM'): ('STATE 的测量位置戳：最近有效 STATE 输入的测量位置戳。', None),
('DPLL_PSSM_OLD', 'PSSM_OLD'): ('STATE 的前一个测量位置戳：前一次有效 STATE 输入的测量位置戳。', None),
('DPLL_IRQ_EN', 'TINI_IRQ_EN'): ('TRIGGER 最小保持时间违例中断使能。', None),
('DPLL_IRQ_EN', 'TAXI_IRQ_EN'): ('TRIGGER 最大保持时间违例中断使能。', None),
('DPLL_IRQ_EN', 'PWI_IRQ_EN'): ('TRIGGER 合理性窗口 (PVT) 违例中断使能。', None),
('DPLL_IRQ_EN', 'W2I_IRQ_EN'): ('RAM 区域 2 写访问中断使能。', None),
('DPLL_IRQ_EN', 'W1I_IRQ_EN'): ('RAM 区域 1b 或 1c 写访问中断使能。', None),
('DPLL_IRQ_EN', 'GL2I_IRQ_EN'): ('SUB_INC2 获得锁定中断使能。', None),
('DPLL_IRQ_EN', 'LL2I_IRQ_EN'): ('SUB_INC2 失去锁定中断使能。', None),
('DPLL_IRQ_EN', 'CDTI_IRQ_EN'): ('TRIGGER 时长计算完成中断使能。', None),
('DPLL_IRQ_EN', 'CDSI_IRQ_EN'): ('STATE 时长计算完成中断使能。', None),
('DPLL_IRQ_EN', 'TORI_IRQ_EN'): ('TRIGGER 超出范围中断使能。', None),
('DPLL_IRQ_EN', 'SORI_IRQ_EN'): ('STATE 超出范围中断使能。', None),
('DPLL_EIRQ_EN', 'W2I_EIRQ_EN'): ('RAM 区域 2 写访问错误中断使能。', None),
('DPLL_EIRQ_EN', 'W1I_EIRQ_EN'): ('RAM 区域 1b/1c 写访问错误中断使能。', None),
('DPLL_EIRQ_EN', 'GL2I_EIRQ_E'): ('SUB_INC2 获得锁定错误中断使能。', None),
('DPLL_EIRQ_EN', 'LL2I_EIRQ_EN'): ('SUB_INC2 失去锁定错误中断使能。', None),
('DPLL_EIRQ_EN', 'CDTI_EIRQ_E'): ('TRIGGER 时长计算完成时使能错误中断。', None),
('DPLL_EIRQ_EN', 'CDSI_EIRQ_E'): ('STATE 时长计算完成时使能错误中断。', None),
('DPLL_EIRQ_EN', 'TORI_EIRQ_E'): ('TRIGGER 超出范围错误中断。', None),
('DPLL_EIRQ_EN', 'SORI_EIRQ_E'): ('STATE 超出范围错误中断。', None),
}
for k, v in _D.items():
    if v is not None and k[0] is not None:
        CN17.setdefault(k, v)

# ---------- 3) 强化模式引擎（覆盖剩余句式） ----------
_PAT = [
    # ICM OR 汇总型
    (r'^(.*?) shared sub-module channel x interrupt Set this bit represents an OR function of the (.*?) of (.*?)\.$',
     '\\1 共享子模块通道 x 中断。置位表示以下中断源的“或”：\\2（\\3）。'),
    (r'^(.*?) channel x (?:shared )?interrupt(?: register)? of the corresponding sub-module\.? Set this bit represents an OR function of the (.*?) of (.*?)\.$',
     '\\1 通道 x 中断。置位表示以下中断源的“或”：\\2（\\3）。'),
    (r'^(.*?) interrupt of the corresponding sub-module\.? Set this bit represents an OR function of the (.*?) of (.*?)\.$',
     '\\1 中断。置位表示以下中断源的“或”：\\2（\\3）。'),
    (r'^Set this bit represents an OR function of the (.*?) of (.*?)\.$',
     '置位表示以下中断源的“或”：\\1（\\2）。'),
    # 通用
    (r'^Disable MCS AEIM access in cluster (\d+), see bit DIS_CLS0\.?$', '禁用簇 \\1 中的 MCS AEIM 访问（见位 DIS_CLS0）。'),
    (r'^Disable MCS AEIM access in cluster (\d+) Multicore encoding in use.*$', '禁用簇 \\1 中的 MCS AEIM 访问（多核编码，DIS_CLSx(1) 定义信号状态）。'),
    (r'^Write (?:bit|control bit) for (.*?) Read as zero\.?$', '\\1 的写（控制）位。读为零。'),
    (r'^Write enable for (.*?)(?: Read as zero\.?)?$', '\\1 的写使能。'),
    (r'^Write bit for (.*?)\.?$', '\\1 的写位。'),
    (r'^Write control bit of (.*?)\.?$', '\\1 的写控制位。'),
    (r'^Start value of (.*?)\.?$', '\\1 的起始值。'),
    (r'^Notify value for (.*?)\.?$', '\\1 的通知值。'),
    (r'^Flag according to (.*?)\.?$', '按 \\1 得出的标志。'),
    (r'^Enable trigger of (.*?)(?: Note:.*)?$', '使能 \\1 的触发。'),
    (r'^RAM write access to (.*?) interrupt(?: enable)?$', '对 \\1 的 RAM 写访问中断（使能）。'),
    (r'^Write access to (.*?) interrupt(?: enable)?$', '对 \\1 的写访问中断（使能）。'),
    (r'^Actual RAM pointer address value for (.*?)\.?.*$', '\\1 的实际 RAM 指针地址值。'),
    (r'^Address pointer (.*?) at synchronization time This value is set by.*$', '同步时刻的 \\1 地址指针（由当前值设置）。'),
    (r'^Address pointer (.*?) (?:status|extension).*$', '\\1 地址指针状态/扩展。'),
    (r'^Address pointer (.*?) for RAM region (.*?)$', 'RAM 区域 \\2 的 \\1 地址指针。'),
    (r'^Address offset value of the RAM (.*?) region.*$', 'RAM 区域 \\1 的地址偏移值。'),
    (r'^Loss of lock interrupt(?: enable)? for (.*?)$', '\\1 失去锁定中断（使能）。'),
    (r'^Get of lock interrupt(?: enable)? for (.*?)$', '\\1 获得锁定中断（使能）。'),
    (r'^(TRIGGER|STATE) out of range(?: interrupt(?: enable)?)?$', '\\1 超出范围中断（使能）。'),
    (r'^Calculated duration of the (.*?)$', '\\1 的计算时长。'),
    (r'^Reciprocal value of (.*?)$', '\\1 的倒数。'),
    (r'^Action Control Bits.*$', '动作控制位（触发动作编号选择，见手册动作表）。'),
    (r'^ATOMm channel x (.*?)$', 'ATOMm 通道 x：\\1。'),
    (r'^Enable dynamic routing for (.*?)(?: possible: .*)?$', '使能 \\1 的动态路由。'),
    (r'^External forced update(?: Note:.*)?$', '外部强制更新（仅 SOMP 与 SOMS 模式适用）。'),
    (r'^Swap outputs (.*?) \(before final output register\)$', '交换输出 \\1（在最终输出寄存器之前）。'),
    (r'^Reload value for (.*?)(?: dead time)?$', '\\1 的重载值。'),
    (r'^Enable (.*?)(?: Note:.*)?$', '使能 \\1。'),
    (r'^(.*?) interrupt enable$', '\\1 中断使能。'),
    (r'^(.*?) interrupt$', '\\1 中断。'),
    (r'^(.*?) enable$', '\\1 使能。'),
    (r'^(.*?)value of (.*?)$', '\\2 的 \\1值。'),
    (r'^(.*?) value$', '\\1 值。'),
    (r'^(.*?) number$', '\\1 数。'),
    (r'^Number of (.*?)$', '\\1 的数量。'),
    (r'^(.*?) status$', '\\1 状态。'),
    (r'^(.*?) counter$', '\\1 计数器。'),
    (r'^(.*?) selection$', '\\1 选择。'),
    (r'^(.*?) mode$', '\\1 模式。'),
    (r'^(.*?) detected(?: according to (.*?))?$', '检测到 \\1（依据 \\2）。'),
    (r'^(.*?) in progress$', '\\1 进行中。'),
    (r'^(.*?) of (.*?)$', '\\2 的 \\1。'),
]

# 短语级术语表：对模式结果中的英文片段做二次翻译（长词组优先）
_PHRASES = [
    # ---- 第二批：剩余高频片段 ----
    ('register of the corresponding sub-module', '（相应子模块的寄存器）'),
    ('There are 2', '共有 2'),
    ('can only be written when the DPLL is', '仅当 DPLL 处于'),
    ('The signal is visible to MCS0 sub module as part of the special function register', '该信号作为特殊功能寄存器的一部分对 MCS0 子模块可见'),
    ('STATE inactive slope', 'STATE 无效斜坡'),
    ('TRIGGER inactive slope', 'TRIGGER 无效斜坡'),
    ('STATE active slope', 'STATE 有效斜坡'),
    ('TRIGGER active slope', 'TRIGGER 有效斜坡'),
    ('Use this register', '使用本寄存器'),
    ("The Flag is reset when this bit of the register is written to '1'", '向本位写 1 时标志复位'),
    ('DPLL calculated duration', 'DPLL 计算时长'),
    ('ATOMm channel x interrupt (m', 'ATOMm 通道 x 中断（m'),
    ('x on force', 'x 强制'),
    ('event or internal', '事件或内部'),
    ('Write / Read', '写/读'),
    ('while only the lower 24 bits are used', '仅使用低 24 位'),
    ('The maximum number of entries is restricted to a', '最大条目数限制为'),
    ('to the OSS', '到 OSS'),
    ('in the DPLL_OSW register', '（在 DPLL_OSW 寄存器中）'),
    ('clk cycles for', '时钟周期数'),
    ('END_ADDR - START_ADDR', 'END_ADDR-START_ADDR'),
    ('er and ARU dynamic route', '器与 ARU 动态路由'),
    ('ADDR AND NOT 4', 'ADDR AND NOT 4'),
    ('This bit should only be set if bit OSM', '仅当 OSM 位置位时才应设置本位'),
    ('in continuous mode)', '（连续模式）'),
    ('is a shadow', '是影子'),
    ('if the CMU_CLK source for PWM generation should be changed during operation', '若要在运行中更改 PWM 生成的 CMU_CLK 源'),
    ('the old CMU_CLK has to operate until the update of the ATOM channels internal CLK_SRC', '旧 CMU_CLK 须持续工作，直到 ATOM 通道内部 CLK_SRC 的更新'),
    ('by the CLK_SRC_SR content is done either by an end of a period or a FORCE_UPDATE', '由 CLK_SRC_SR 内容完成（通过周期结束或强制更新）'),
    ('reset the selected CLK_SRC', '复位所选的 CLK_SRC'),
    ('is the SYS_CLK (', '为 SYS_CLK（'),
    ('To use in SOMP', '要在 SOMP 模式使用'),
    ('one of the CMU_CLKx', '某个 CMU_CLKx'),
    ('it is recommended to perform a forced update of CLK_SRC with the', '建议用 CLK_SRC_SR 的值对 CLK_SRC 执行强制更新'),
    ('before/with enabling the', '在使能…之前/同时'),
    ('In case of ECLK_SRC', '当 ECLK_SRC'),
    ('a force update leads to an immediate update of CM0', '强制更新会立即更新 CM0'),
    ('CM1 and CLK_SRC', 'CM1 与 CLK_SRC'),
    ('Extend CLK_SRC See', '扩展 CLK_SRC，见'),
    ('control bit for NUSE Read as zero', 'NUSE 的写控制位，读为零'),
    ('lock interrupt enable', '锁定中断使能'),
    ('when lock arises', '当出现锁定时'),
    ('Loss of lock', '失去锁定'),
    ('the number of', '…的数量'),
    ('entries for SYSF', '个条目（SYSF）'),
    ('does mean the number', '表示…的数量'),
    ('s for each STATE', '（每个 STATE'),
    ('must be always', '必须始终'),
    ('For the first', '对于第一个'),
    ('after setting SIP1 from 0 to 1', '在 SIP1 从 0 置 1 后'),
    ('Be careful when using the fast pulse correction during a direction change', '方向改变期间使用快速脉冲修正须谨慎'),
    ('Because of sending the correction', '由于发送修正'),
    ('during or after the direction change recognition', '在方向改变识别期间或之后'),
    ('the result is typically unpredictable', '结果通常不可预测'),
    ('No automatic correction of the fast correction', '快速修正不做自动纠正'),
    ('The necessary corrections must be performed on responsibility of the user', '必要的修正须由用户自行负责执行'),
    ('A read access leaves the bit unchanged', '读访问不改变本位'),
    ('Read as zero', '读为零'),
    ('This bit is only writable if bit field CLS_PROT of register CCM[i]_PROT is cleared', '本位仅当 CCM[i]_PROT 的 CLS_PROT 位域清零时才可写'),
    ('and ADTM cleared', '与 ADTM 一并清除'),
    ('and MAP cleared', '与 MAP 一并清除'),
    ('and MON This bit is only writable', '与 MON；本位仅当…才可写'),
    ('and SPE', '与 SPE'),
    ('Disable ARP protection This bit field is', '禁用 ARP 保护。本位域'),
    ('RAM1 MSB for available MCS modules', '可用 MCS 模块的 RAM1 高位'),
    ('Glitch detected on channel x', '在通道 x 上检测到毛刺'),
    ('Bit is set when', '置位条件：'),
    ('Details described in', '详见'),
    ('bit field of register', '寄存器的位域'),
    ('of the register', '寄存器的'),
    ('The signal is', '该信号'),
    ('to the ARU', '到 ARU'),
    ('state of', '的状态'),
    ('trigger output', '触发输出'),
    ('time base', '时基'),
    ('is stored in this register', '存入本寄存器'),
    ('by the DPLL', '由 DPLL'),
    ('by the CPU', '由 CPU'),
    ('can be updated', '可被更新'),
    ('shall be written', '应写入'),
    ('should be', '应为'),
    ('must be', '必须'),
    ('is set', '置位'),
    ('is cleared', '被清零'),
    ('is written', '被写入'),
    ('are used', '被使用'),
    ('will be', '将'),
    ('with the', '以'),
    ('and the', '与'),
    ('of the', '的'),
    ('bit field', '位域'),
    ('register', '寄存器'),
    # ---- 第一批原有 ----
    ('dynamic routing ring mode', '动态路由环形模式'),
    ('dynamic routing', '动态路由'),
    ('reload of DYN_ROUTE register from ARU itself', '从 ARU 自身重载 DYN_ROUTE 寄存器'),
    ('clk cycles for dynamic routing', '动态路由的时钟周期数'),
    ('These bits are mapped to ARU data bits', '这些位映射到 ARU 数据位'),
    ('DID interrupt for channel x', '通道 x 的 DID 中断'),
    ('Reset ARU caddr counter and ARU dynamic routing', '复位 ARU caddr 计数器与 ARU 动态路由'),
    ('register GTM_CTRL to 0.', '寄存器 GTM_CTRL 置 0'),
    ('ATOM and ADTM cleared.', 'ATOM 与 ADTM 一并清除'),
    ('one-shot pulse by trigger signal', '由触发信号产生的单次脉冲'),
    ('shadow register for CMU clock source register CLK_SRC', 'CMU 时钟源寄存器 CLK_SRC 的影子寄存器'),
    ('Shift frequency select for channel', '通道的移位频率选择'),
    ('ARU communication strategy', 'ARU 通信策略'),
    ('ARU data select for SOMP', 'SOMP 模式的 ARU 数据选择'),
    ('ARU Input stream enable', 'ARU 输入流使能'),
    ('Interrupt mode selection', '中断模式选择'),
    ('Multicore encoding in use', '使用多核编码'),
    ('MCS AEIM access in cluster', '簇中的 MCS AEIM 访问'),
    ('missing TRIGGER interrupt', '缺失 TRIGGER 中断'),
    ('missing STATE interrupt', '缺失 STATE 中断'),
    ('TRIGGER duration done', 'TRIGGER 时长计算完成'),
    ('STATE duration done', 'STATE 时长计算完成'),
    ('out of range', '超出范围'),
    ('of SUB_INC', '（SUB_INC'),
    ('SUB_INC1', 'SUB_INC1'), ('SUB_INC2', 'SUB_INC2'),
    ('RAM region 1b or 1c', 'RAM 区域 1b 或 1c'),
    ('RAM region 2', 'RAM 区域 2'),
    ('RAM write access', 'RAM 写访问'),
    ('write access', '写访问'),
    ('hold time violation', '保持时间违例'),
    ('Plausibility window', '合理性窗口'),
    ('interrupt enable', '中断使能'),
    ('error interrupt', '错误中断'),
    ('interrupt', '中断'), ('enable', '使能'), ('disable', '禁用'),
    ('shadow register', '影子寄存器'), ('Shadow register', '影子寄存器'),
    ('clock source', '时钟源'), ('Clock source', '时钟源'),
    ('channel x', '通道 x'), ('Channel x', '通道 x'),
    ('sub-module', '子模块'), ('shared', '共享'),
    ('corresponding', '相应'), ('detected', '检测到'),
    ('according to', '依据'), ('in progress', '进行中'),
    ('calculated', '计算的'), ('nominal', '标称'),
    ('measured', '测量的'), ('position stamp', '位置戳'),
    ('time stamp', '时间戳'), ('increment', '增量'),
    ('duration', '时长'), ('prediction', '预测'),
    ('difference between actual value and', '实际值与…之间的差'),
    ('middle weighted', '中间加权'), ('signed', '有符号'),
    ('address pointer', '地址指针'), ('Address pointer', '地址指针'),
    ('address offset value', '地址偏移值'), ('Address offset value', '地址偏移值'),
    ('synchronization time', '同步时刻'), ('extension', '扩展'),
    ('fractional part', '小数部分'), ('integer part', '整数部分'),
    ('decision value', '判定值'), ('relation between', '之间的关系'),
    ('pulses', '脉冲'), ('counter for number of', '计数器：…的数量'),
    ('lock', '锁定'), ('Get of', '获得'), ('Loss of', '失去'),
    ('state of the signal', '信号状态'),
    ('trigger signal', '触发信号'), ('trigger', '触发'),
    ('output', '输出'), ('input', '输入'), ('selection', '选择'),
    ('value', '值'), ('status', '状态'), ('control', '控制'),
    ('update', '更新'), ('capture', '捕获'), ('compare', '比较'),
    ('count', '计数'), ('filter', '滤波'), ('edge', '边沿'),
    ('frequency', '频率'), ('period', '周期'), ('start', '起始'),
    ('reload', '重载'), ('write', '写'), ('read', '读'),
]

def _term_pass(text):
    t = text
    for en, cn in _PHRASES:
        if en in t:
            t = t.replace(en, cn)
    return t

def _expand(desc):
    t = re.sub(r'\s+', ' ', desc).strip()
    for pat, rep in _PAT:
        if re.match(pat, t):
            if '\\1' in rep or '\\2' in rep or '\\3' in rep:
                r = rep.replace('\\1', '\\g<1>').replace('\\2', '\\g<2>').replace('\\3', '\\g<3>')
                return re.sub(pat, r, t, count=1)
            return rep
    return None

try:
    _rows = json.load(open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'gtm_fields_flat.json'), encoding='utf-8'))
    for r in _rows:
        key = (r['reg'], r['field'])
        if key in CN17 or key in _ALL:
            continue
        cn = _expand(r['desc_en'])
        if cn:
            CN17[key] = (_term_pass(cn), '')
except OSError:
    pass
