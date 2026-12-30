# -*- coding: utf-8 -*-
"""GTM 翻译批次18：最终收尾——ICM 共享中断句式 + DPLL 写使能家族 + 剩余逐条人工翻译。"""
import os, re, json

CN18 = {}

# ---------- ICM 共享中断句式（含中断源清单直译） ----------
_ICM_SRC = {
    'AEI_TO_XPT': 'AEI 超时异常', 'AEI_USP_ADDR': 'AEI 不支持地址', 'AEI_IM_ADDR': 'AEI 非法模块地址',
    'AEI_USP_BE': 'AEI 不支持字节使能', 'AEIM_USP_ADDR': 'AEI 主端口不支持地址',
    'AEIM_IM_ADDR': 'AEI 主端口非法模块地址', 'AEIM_USP_BE': 'AEI 主端口不支持字节使能',
    'FIFO_EMPTY': 'FIFO 空', 'FIFO_FULL': 'FIFO 满', 'FIFO_LOWER_WM': 'FIFO 低水位', 'FIFO_UPPER_WM': 'FIFO 高水位',
    'NEWVALx_IRQ': 'NEWVAL', 'ECNTOFLx_IRQ': '边沿计数器溢出', 'CNTOFLx_IRQ': 'CNT 溢出',
    'GPRXOFLx_IRQ': 'GPR 溢出', 'GLITCHDETx_IRQ': '毛刺检测', 'TODETx_IRQ': '超时检测',
    'MCS_IRQ': 'MCS 中断', 'STK_ERR_IRQ': '栈错误', 'ERR_IRQ': 'ERR 错误',
    'TOM_CCU0TCx_IRQ': 'CCU0 触发条件', 'TOM_CCU1TCx_IRQ': 'CCU1 触发条件',
    'CCU0TCx_IRQ': 'CCU0 触发条件', 'CCU1TCx_IRQ': 'CCU1 触发条件',
    'SPE_NIPD': '新输入模式', 'SPE_DCHG': '方向变化', 'SPE_PERR': '模式错误', 'SPE_BIS': '输入抖动', 'SPE_RCMP': '转数比较匹配',
    'AEI_TO_XPT_EIRQ': 'AEI 超时异常(错误)', 'AEI_USP_ADDR_EIRQ': 'AEI 不支持地址(错误)',
    'AEI_IM_ADDR_EIRQ': 'AEI 非法模块地址(错误)', 'AEI_USP_BE_EIRQ': 'AEI 不支持字节使能(错误)',
    'AEIM_USP_ADDR_EIRQ': '主端口不支持地址(错误)', 'AEIM_IM_ADDR_EIRQ': '主端口非法模块地址(错误)',
    'AEIM_USP_BE_EIRQ': '主端口不支持字节使能(错误)',
}

def _srcs_cn(s):
    out = s
    for en, cn in _ICM_SRC.items():
        out = out.replace(en, cn)
    return out

def _icm(desc):
    t = re.sub(r'\s+', ' ', desc).strip()
    m = re.match(r'^(.*?) (?:shared )?(?:interrupt )?(?:channel x )?(?:error )?interrupt(?: \(m=[^)]*\))?'
                 r'(?: register)? of the corresponding sub-module\.?'
                 r'(?: Set this bit represents an OR function of the (.*?)interrupt sources? (.*?)'
                 r'(?: of the corresponding sub-module)?\.?)?'
                 r'(?: interrupt enable register of the corresponding sub-module\.?)?$', t)
    if not m:
        return None
    subj = m.group(1)
    n = m.group(2)
    srcs = m.group(3)
    base = subj + ' 通道 x 中断'
    if 'error' in t and 'error interrupt' in t:
        base = subj + ' 通道 x 错误中断'
    if srcs:
        n_cn = (n or '').replace('interrupt sources', '个中断源').replace('interrupt source', '个中断源')
        srcs_cn = _srcs_cn(srcs).rstrip(' of the corresponding sub-module').strip().rstrip(',')
        return f'{base}（相应子模块）。置位表示以下{("六" if "six" in (n or "") else ("五" if "five" in (n or "") else ("四" if "four" in (n or "") else ("三" if "three" in (n or "") else ("七" if "seven" in (n or "") else ("二" if "two" in (n or "") else n_cn))))))}个中断源的"或"：{srcs_cn}。'
    return base + '（相应子模块）。'

# ---------- 直接词典 ----------
_D = {
('CMU_GLB_CTRL', 'ARU_ADDR_R'): ('复位 ARU caddr 计数器与 ARU 动态路由计数器。下一次对寄存器的写访问重新启用常规 ARU 行为（须同时将 GTM_CTRL 的相应位写 0）。', None),
('TIMi_CHx_IRQ_NOTIFY', 'GLITCHDET'): ('在通道 x（x=0..m-1）上检测到毛刺。写 1 清除；读不变。', None),
('TIMnINSEL', 'CHxSEL (x=0-'): ('TIM 通道 x 输入选择：输入来自端口引脚或片上模块。各簇（Cluster 0/1/2…）的选择值编码见 TC38x 手册 26.3.2 节的引脚映射表。', None),
('TOMi_CHx_CTRL', 'RST_CCU0'): ('CCU0 复位源。注意：TOM 通道 2 上 SPEM=1 有特殊含义——SPEM=1 时信号 SPE_NIPD 触发 CN0 复位（详见手册模式章节）。', None),
('TOMi_CHx_IRQ_MODE', 'CLK_SRC_SR'): ('CMU 时钟源寄存器 CLK_SRC 的影子寄存器。ECLK_SRC=0 / ECLK_SRC=1 时：000B 选择 CMU_FXCLK(0)/CMU_CLK0 … 101B 时钟停止/TRIG[x-1] … 110B 时钟停止/TIM_EXT_CAPTURE[x]（完整编码见 CLK_SRC_SR 位说明）。', None),
('ATOMi_CHx_CTRL', 'RST_CCU0'): ('CCU0 复位源。注意：RST_CCU0=1 且 UPEN_CTRLx=1 时，TRIG_[x-1] 或 TIM_EXT_CAPTURE(x) 也会触发工作寄存器的更新。', None),
('SPEi_CTRL_STAT', 'TRIG_SEL'): ('选择触发输入信号。ETRIG_SEL=0 / ETRIG_SEL=1 时：见 ETRIG_SEL 位域编码。注意：ETRIG_SEL=1 时按所选 TOM_CH[x]_TRIG_CCU1 信号触发。', None),
('CDTMi_DTMj_CHz_DTV', 'RELRISE'): ('上升沿死区的重载值。', None),
('CDTMi_DTMj_CHz_DTV', 'RELFALL'): ('下降沿死区的重载值。', None),
('CMP_IRQ_EN', 'ABWCx_EN_IR'): ('使能 ABWCx 中断源到 CMP_IRQ 线。', None),
('CMP_IRQ_EN', 'TBWCx_EN_IR'): ('使能 TBWCx 中断源到 CMP_IRQ 线。', None),
('CMP_EIRQ_EN', 'ABWCx_EN_EI'): ('使能 ABWCx 中断源到 CMP_EIRQ（错误中断）线。', None),
('CMP_EIRQ_EN', 'TBWCx_EN_EI'): ('使能 TBWCx 中断源到 CMP_EIRQ（错误中断）线。', None),
('MSCiINLCON', 'SELx (x=0-15)'): ('GTM MSCq Low x 输出选择：GTM 输出 gtm_mscqltinl[x] 由所选定时器输出控制。', None),
('MSCiINHCON', 'SELx (x=0-15)'): ('GTM MSCq High x 输出选择：GTM 输出 gtm_mscqaltinh[x] 由所选定时器输出控制。', None),
('MSCiINLEXTCON', 'SELx (x=0-15)'): ('GTM MSCq LowExtended x 输出选择：GTM 输出 gtm_mscqaltinext[x] 由所选定时器输出控制（可选源含 DSADC_IMUX1~5_OUT 等）。', None),
# ---- DPLL_NUSC / NUSC_EXT ----
('DPLL_NUSC', 'FSS'): ('STATE 的 FULL_SCALE：NUSE 设为 FULL_SCALE 时须设置本值。由 CPU 设置，但切换操作模式时自动复位为 0。', None),
('DPLL_NUSC', 'WNUS'): ('NUSE 的写控制位。读为零。0=NUSE 值不可写；1=NUSE 值可写。', None),
('DPLL_NUSC', 'WSYN'): ('SYN_S 与 SYN_S_OLD 的写控制位。读为零。0=SYN_S 不可写；1=SYN_S 可写。', None),
('DPLL_NUSC', 'WVSN'): ('VSN 的写控制位。读为零。', None),
('DPLL_NUSC_EXT1', 'WSYN'): ('SYN_S 与 SYN_S_OLD 的写控制位。读为零。', None),
('DPLL_NUSC_EXT2', 'FSS'): ('NUSE 设为 FULL_SCALE 时须设置本值。由 CPU 设置，切换操作模式时自动复位为 0。', None),
('DPLL_NUSC_EXT2', 'WNUS'): ('NUSE 的写控制位。读为零。', None),
('DPLL_NUSC_EXT2', 'WVSN'): ('VSN 的写控制位。读为零。', None),
('DPLL_APS_EXT', 'WAPS'): ('地址指针 APS 的写位。读为零。', None),
('DPLL_APS_EXT', 'WAPS_1C2'): ('地址指针 APS_1C2 的写位。读为零。', None),
('DPLL_APS_SYNC_EXT', 'APS_1C2_EXT'): ('地址指针 1c2 扩展：该偏移值决定同步时刻 APS_1C2 改变的量（由 CPU 设置）。', None),
('DPLL_APS_SYNC_EXT', 'APS_1C2_STA'): ('地址指针 1c2 状态（写 APS_1C2_OLD 值时自动更新）。', None),
('DPLL_APS_SYNC_EXT', 'APS_1C2_OLD'): ('同步时刻 RAM 区域 1c2 的 STATE 地址指针：同步发生时由当前 APS_1C2 值设置。', None),
# ---- DPLL_IRQ_NOTIFY 剩余 ----
('DPLL_IRQ_NOTIFY', 'TISI'): ('TRIGGER 无效斜坡中断。仅当前一个有效斜坡被接受时，TISI 位才在无效斜坡处置位（详见手册）。', None),
('DPLL_IRQ_NOTIFY', 'W2I'): ('对 RAM 区域 2 的写访问中断。', None),
('DPLL_IRQ_NOTIFY', 'W1I'): ('对 RAM 区域 1b 或 1c 的写访问中断。', None),
('DPLL_IRQ_NOTIFY', 'LL1I'): ('SUB_INC1 失去锁定中断。', None),
('DPLL_IRQ_NOTIFY', 'LL2I'): ('SUB_INC2 失去锁定中断。', None),
('DPLL_IRQ_NOTIFY', 'CDTI'): ('TRIGGER 时长计算完成中断（仅 NTI_CNT 为零期间）。', None),
('DPLL_IRQ_NOTIFY', 'TORI'): ('TRIGGER 超出范围中断。', None),
('DPLL_IRQ_NOTIFY', 'SORI'): ('STATE 超出范围中断（发生在行号 0 处）。', None),
# ---- DPLL 数据字段 ----
('DPLL_NMB_S', 'RDT_S'): ('STATE 的倒数差分时间：相应增量内测得的时间戳时钟数标称倒数值等（详见手册）。', None),
('DPLL_TSF_Si', 'TSF_S'): ('STATE 的时间戳字段：每个有效 STATE 事件的时间戳值，共 2*(SNU+1) 个条目。', None),
('DPLL_ADT_Si', 'PD_S'): ('STATE 的物理偏差：FULL_SCALE 中每个 STATE 增量的适配值 (sint16)，表示每个增量须校正的脉冲数。', None),
('DPLL_TSACz', 'TSAC'): ('ACTION_z 的计算时间戳。仅 DPLL 禁用时可写。', None),
('DPLL_PSACz', 'PSAC'): ('ACTION_z 起点的计算位置值（按手册式 DPLL-17/DPLL-20 计算普通/紧急模式位置）。', None),
('DPLL_THVAL2', 'THVAL'): ('修正输入斜坡滤波延迟后、TRIGGER 从有效到无效斜坡的最后脉冲测量时间。本值仅在相应条件下可用（见手册）。', None),
('DPLL_TIDEL', 'TIDEL'): ('TRIGGER 输入延迟：每个有效 TRIGGER 斜坡把该值传入影子寄存器，并从相应时间戳中减去该影子值（见手册）。', None),
('DPLL_SIDEL', 'SIDEL'): ('STATE 输入延迟：每个有效 STATE 斜坡把该值传入影子寄存器，并从相应时间戳中减去该影子值（见手册）。', None),
('DPLL_CTN_MIN', 'CTN_MIN'): ('CDT_T_NOM 最小值：当 TRIGGER 标称增量预测的计算值小于本值时，以本寄存器值作为 CDT_T_NOM 使用。', None),
('DPLL_CTN_MAX', 'CTN_MAX'): ('CDT_T_NOM 最大值：当 TRIGGER 标称增量预测的计算值大于本值时，以本寄存器值作为 CDT_T_NOM 使用。', None),
('DPLL_CSN_MIN', 'CSN_MIN'): ('CDT_SX_NOM 最小值：当 STATE 标称增量预测的计算值小于本值时使用本寄存器值。', None),
('DPLL_CSN_MAX', 'CSN_MAX'): ('CDT_SX_NOM 最大值：当 STATE 标称增量预测的计算值大于本值时使用本寄存器值。', None),
('DPLL_STA', 'STA_T'): ('TRIGGER 状态机状态（二进制编码）。本位域反映 TRIGGER 状态机的状态（十进制步进含义见手册状态表）。', None),
('DPLL_STA', 'CNT_T'): ('TRIGGER 计数：反映有效 TRIGGER 斜坡的计数值 (mod 8)。', None),
('DPLL_STA', 'STA_S'): ('STATE 状态机状态（二进制编码）。本位域反映 STATE 状态机的状态（十进制步进含义见手册）。', None),
('DPLL_STA', 'CNT_S'): ('STATE 计数：反映有效 STATE 斜坡的计数值 (mod 8)。', None),
('DPLL_INCF1_OFFSET', 'DPLL_INCF1_'): ('ADD_IN_ADDER1 的起始值：每个新的有效输入事件（普通模式 TRIGGER / 紧急模式 STATE）后以此偏移值起始（详见手册）。', None),
('DPLL_INCF2_OFFSET', 'DPLL_INCF2_'): ('ADD_IN_ADDER2 的起始值：每个新的有效 STATE 输入事件后以此偏移值起始（详见手册）。', None),
('DPLL_INCF2_OFFSET', 'DPLL_DT_T_S'): ('SIP1 置位后第一个增量的 DPLL_DT_T_ACT 起始值（SIP1 从 0 置 1 后的第一个增量使用）。', None),
('DPLL_INCF2_OFFSET', 'DPLL_DT_S_S'): ('SIP2 置位后第一个增量的 DPLL_DT_S_ACT 起始值（SIP2 从 0 置 1 后的第一个增量使用）。', None),
('DPLL_STA_MASK', 'STA_NOTIFY_'): ('DPLL_STA.STA_T 的通知值：STA_T 到达通知值时置位 DPLL_STA_FLAG.STA_FLAG_T（见手册）。', None),
('DPLL_STA_MASK', 'STA_NOTIFY_S'): ('DPLL_STA.STA_S 的通知值：STA_S 到达通知值时置位 STA_FLAG_S（见手册）。', None),
('DPLL_STA_FLAG', 'STA_FLAG_T'): ('按 DPLL_STA_MASK.STA_NOTIFY_T 得出的标志：置 1 表示 DPLL_STA.STA_T 离开了触发掩码定义的状态。', None),
('DPLL_STA_FLAG', 'STA_FLAG_S'): ('按 DPLL_STA_MASK.STA_NOTIFY_S 得出的标志：置 1 表示 STA_S 离开了触发掩码定义的状态。', None),
('DPLL_STA_FLAG', 'INC_CNT1_FL'): ('按 DPLL_INC_CNT1_MASK.INC_CNT1_NOTIFY 得出的标志：INC_CNT1 离开了掩码定义的状态时置位。', None),
('DPLL_STA_FLAG', 'INC_CNT2_FL'): ('按 DPLL_INC_CNT2_MASK.INC_CNT2_NOTIFY 得出的标志：INC_CNT2 离开了掩码定义的状态时置位。', None),
('DPLL_INC_CNT1_MASK', 'INC_CNT1_NO'): ('DPLL_INC_CNT1 的通知值：INC_CNT1 到达通知值时产生相应标志/中断（见手册）。', None),
('DPLL_INC_CNT2_MASK', 'INC_CNT2_NO'): ('DPLL_INC_CNT2 的通知值：INC_CNT2 到达通知值时产生相应标志/中断（见手册）。', None),
('DPLL_CTRL_EXT', 'SNU'): ('STATE 数。仅 DPLL 禁用时可写。标称 STATE 事件数为十进制值+1（同 DPLL_CTRL_0.SNU 约束）。', None),
('DPLL_CTRL_EXT', 'SYN_NS'): ('STATE 的同步数：HALF_SCALE 内虚拟增量的汇总数（所有系统性缺失 STATE 事件之和；详见 DPLL_CTRL_1.SYN_NS 说明）。', None),
('DPLL_PSAi', 'PSA'): ('期望动作 i 的位置信息。仅 DPLL 禁用时可写；动作 24~31 的 PSA 值见手册（RAM 区映射）。', None),
('DPLL_DLAi', 'DLA'): ('到达相应动作位置值 i 之前的反应时间。LOW_RES=1 时本值含义不同（见手册表 70）。', None),
('DPLL_DTAi', 'DTA'): ('ACTION_i 的计算相对时间。仅 DPLL 禁用时可写；DTA 为正整数（按 SUB_INC 时钟计）。', None),
('DPLL_RDT_Ti', 'RDT_T'): ('TRIGGER 的倒数差分时间：2*(TNU+1-SYN_NT) 个存储值（标称倒数值等详见手册）。', None),
('DPLL_TSF_Ti', 'TSF_T'): ('有效 TRIGGER 斜坡的时间戳字段：共 2*(TNU+1) 个条目（详见手册）。', None),
('DPLL_TSF_Ti', 'PD'): ('物理偏差：FULL_SCALE 中每个标称 TRIGGER 增量的适配值 (sint13)。', None),
('DPLL_TSF_Ti', 'TINT'): ('TRIGGER 中断信息：按值可产生最多 7 种不同中断（当前版本使用 5 种，详见手册）。', None),
('DPLL_TSF_Ti', 'DT_T'): ('TRIGGER 的差分时间：FULL_SCALE 中每个 TRIGGER 增量的时长值（按标称增量数折算，详见手册）。', None),
# ---- DPLL_CTRL_11 家族 ----
('DPLL_CTRL_11', 'SIP1'): ('普通模式（及 SMC=1 时第一个引擎）的简化增量预测。SIP1 从 0 置 1 后的第一个增量有特殊处理（见手册）。', None),
('DPLL_CTRL_11', 'ERZ1'): ('普通模式（及 SMC=1 时第一个引擎）下误差视为零：EDT_T 与 MEDT_T 的计算独立进行（见手册）。', None),
('DPLL_CTRL_11', 'PCMF1'): ('INC_CNT1 的快速脉冲修正模式：快速脉冲生成在当前增量内立即执行；MPVAL1 必须按手册约束设置。', None),
('DPLL_CTRL_11', 'FSYL1'): ('强制同步丢失：使 LOCK1 丢失。同步丢失复位 SYT/SYS 并阻止 profile 的使用（详见手册）。', None),
('DPLL_CTRL_11', 'INCF1'): ('INC_CNT1 快速修正：SUB_INC 生成的 ADD_IN 计算不向 NMB_T/S 加 0.5（见手册）。', None),
('DPLL_CTRL_11', 'PCMF1_INCC'): ('PCMF1 活动时 INC_CNT1 不递增（自动结束模式）。PCMF1_INCCNT_B 值仅当 WPCMF1_INCCNT_B=1 时可写。', None),
('DPLL_CTRL_11', 'SIP2'): ('紧急模式（及 RMO=1 时第二个引擎）的简化增量预测。SIP2 从 0 置 1 后的第一个增量有特殊处理（见手册）。', None),
('DPLL_CTRL_11', 'ERZ2'): ('紧急模式（及 SMC=1 时第二个引擎）下误差视为零：EDT_S 与 MEDT_S 的计算独立进行（见手册）。', None),
('DPLL_CTRL_11', 'PCMF2'): ('INC_CNT2 的快速脉冲修正模式：快速脉冲生成在当前增量内立即执行；MPVAL2 必须按手册约束设置。', None),
('DPLL_CTRL_11', 'FSYL2'): ('强制同步丢失：使 LOCK2 丢失。同步丢失复位 SYS 并阻止 profile 的使用（详见手册）。', None),
('DPLL_CTRL_11', 'INCF2'): ('INC_CNT2 快速修正。INCF2 值仅当 WINCF2=1 时可写。', None),
('DPLL_CTRL_11', 'PCMF2_INCC'): ('PCMF2 活动时 INC_CNT2 不递增（自动结束模式）。PCMF2_INCCNT_B 值仅当 WPCMF2_INCCNT_B=1 时可写。', None),
('DPLL_CTRL_11', 'STATE_EXT'): ('使用 STATE 引擎扩展。STATE_EXT 值仅当 WSTATE_EXT=1 且 DPLL 禁用时可写（详见手册 18.10 节）。', None),
('DPLL_CTRL_11', 'ACBU'): ('ACB 使用：用 PMTR 的 ACB 值判断动作是否在过去；…时随动作一起返回 ACB 值为零（详见手册）。', None),
('DPLL_CTRL_11', 'WSIP1'): ('简化增量预测 1 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WERZ1'): ('误差置零 1 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WPCMF1'): ('快速脉冲修正模式 1 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WFSYL1'): ('强制同步丢失 1 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WINCF1'): ('INC_CNT1 快速修正的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WADT'): ('ADT 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WADS'): ('ADS 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WSIP2'): ('简化增量预测 2 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WERZ2'): ('误差置零 2 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WPCMF2'): ('快速脉冲修正模式 2 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WFSYL2'): ('强制同步丢失 2 的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WINCF2'): ('INC_CNT2 快速修正的写使能（使能写入）。', None),
('DPLL_CTRL_11', 'WACBU'): ('ACB 使用的写使能（用 PMTR 的 ACB 值判断动作是否在过去；使能写入）。', None),
# ---- ICM_IRQG_1 剩余直译 ----
('ICM_IRQG_1', 'DPLL_TINI_IR'): ('检测到 TRIGGER 最小保持时间 (THMI) 违例中断。', None),
('ICM_IRQG_1', 'DPLL_TAXI_IR'): ('检测到 TRIGGER 最大保持时间 (THMA) 违例中断。', None),
('ICM_IRQG_1', 'DPLL_TASI_IR'): ('NTI_CNT 为零时检测到 TRIGGER 有效斜坡。', None),
('ICM_IRQG_1', 'DPLL_W2I_IR'): ('对 RAM 区域 2 的写访问中断。', None),
('ICM_IRQG_1', 'DPLL_W1I_IR'): ('对 RAM 区域 1b 或 1c 的写访问中断。', None),
('ICM_IRQG_MEI', 'GTM_EIRQ'): ('AEI 错误中断请求：仅当相应子模块的错误中断使能寄存器使能了错误中断时才置位。置位表示七个错误中断源（AEI_TO_XPT_EIRQ、AEI_USP_ADDR_EIRQ、AEI_IM_ADDR_EIRQ、AEI_USP_BE_EIRQ、AEIM_USP_ADDR_EIRQ、AEIM_IM_ADDR_EIRQ、AEIM_USP_BE_EIRQ）的"或"。', None),
}
for k, v in _D.items():
    if v is not None:
        CN17_key = k
        CN18.setdefault(k, v)

# ---------- ICM 模式批处理 ----------
try:
    _rows = json.load(open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'gtm_fields_flat.json'), encoding='utf-8'))
    for r in _rows:
        if not r['reg'].startswith('ICM_'):
            continue
        key = (r['reg'], r['field'])
        if key in CN18:
            continue
        cn = _icm(r['desc_en'])
        if cn:
            cds = []
            for line in r['coding_en']:
                m = re.match(r'^([01]B)\s+(.*)$', line)
                if m:
                    v, txt = m.group(1), m.group(2)
                    if 'No interrupt' in txt:
                        txt = '无中断发生'
                    elif 'Interrupt was raised' in txt:
                        txt = '相应子模块发出了中断'
                    cds.append('%s = %s' % (v, txt))
            CN18[key] = (cn, chr(10).join(cds))
except OSError:
    pass


# ---- 最后 19 行收尾 ----
_CN_TAIL = {
('CDTMi_DTMj_CH_CTRL1', 'SWAP_0'): ('交换输出 DTM[i]_CH[0]_OUT0 与 DTM[i]_CH[0]_OUT1（在最终输出寄存器之前）。', '0B = 输出不交换\n1B = 交换输出 DTM[i]_OUT0 与 DTM[i]_OUT0_N'),
('CDTMi_DTMj_CH_CTRL1', 'SWAP_1'): ('交换输出 DTM[i]_CH[1]_OUT0 与 DTM[i]_CH[1]_OUT1（在最终输出寄存器之前）。', '0B = 输出不交换\n1B = 交换输出 DTM[i]_OUT1 与 DTM[i]_OUT1_N'),
('CDTMi_DTMj_CH_CTRL1', 'SWAP_2'): ('交换输出 DTM[i]_CH[2]_OUT0 与 DTM[i]_CH[2]_OUT1（在最终输出寄存器之前）。', '0B = 输出不交换\n1B = 交换输出 DTM[i]_OUT2 与 DTM[i]_OUT2_N'),
('CDTMi_DTMj_CH_CTRL1', 'SWAP_3'): ('交换输出 DTM[i]_CH[3]_OUT0 与 DTM[i]_CH[3]_OUT1（在最终输出寄存器之前）。', '0B = 输出不交换\n1B = 交换输出 DTM[i]_OUT3 与 DTM[i]_OUT3_N'),
('ICM_IRQG_0', 'AEI_IRQ'): ('AEI 中断。置位表示七个中断源（AEI 超时异常、AEI 不支持地址、AEI 非法模块地址、AEI 不支持字节使能、主端口不支持地址、主端口非法模块地址、主端口不支持字节使能）的"或"。编码见位 0。', None),
('ICM_IRQG_0', 'SPE0_IRQ'): ('SPE0 共享子模块中断。置位表示五个中断源（新输入模式、方向变化、模式错误、输入抖动、转数比较匹配）的"或"。编码见位 0。', None),
('ICM_IRQG_0', 'PSM0_CHx_IR'): ('PSM0 共享子模块通道 x 中断。置位表示 FIFO 实例 0 通道 x 的四个中断源（FIFO 空、满、低水位、高水位）的"或"。', None),
('ICM_IRQG_0', 'PSM1_CHx_IR'): ('PSM1 共享子模块通道 x 中断。置位表示 FIFO 实例 1 通道 x 的四个中断源（FIFO 空、满、低水位、高水位）的"或"。', None),
('ICM_IRQG_2', 'TIM0_CHx_IR'): ('TIM0 通道 x 共享中断（相应子模块）。置位表示 TIM 实例 0 通道 x 的六个中断源（NEWVAL、边沿计数器溢出、CNT 溢出、GPR 溢出、毛刺检测、超时检测）的"或"。', None),
('ICM_IRQG_2', 'TIM1_CHx_IR'): ('TIM1 通道 x 共享中断。置位表示 TIM 实例 1 通道 x 六个中断源的"或"（同 TIM0_CHx_IR 的源清单）。', None),
('ICM_IRQG_2', 'TIM2_CHx_IR'): ('TIM2 通道 x 共享中断。置位表示 TIM 实例 2 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_2', 'TIM3_CHx_IR'): ('TIM3 通道 x 共享中断。置位表示 TIM 实例 3 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_3', 'TIM4_CHx_IR'): ('TIM4 通道 x 共享中断。置位表示 TIM 实例 4 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_3', 'TIM5_CHx_IR'): ('TIM5 通道 x 共享中断。置位表示 TIM 实例 5 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_3', 'TIM6_CHx_IR'): ('TIM6 通道 x 共享中断。置位表示 TIM 实例 6 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_3', 'TIM7_CHx_IR'): ('TIM7 通道 x 共享中断。置位表示 TIM 实例 7 通道 x 六个中断源的"或"。', None),
('ICM_IRQG_4', 'MCS0_CHx_IR'): ('MCS0 通道 x 中断（相应子模块）。置位表示 MCS 实例 0 通道 x 三个中断源（MCS 中断、栈错误、ERR 错误）的"或"。', None),
('ICM_IRQG_4', 'MCS1_CHx_IR'): ('MCS1 通道 x 中断。置位表示 MCS 实例 1 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_4', 'MCS2_CHx_IR'): ('MCS2 通道 x 中断。置位表示 MCS 实例 2 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_4', 'MCS3_CHx_IR'): ('MCS3 通道 x 中断。置位表示 MCS 实例 3 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_5', 'MCS4_CHx_IR'): ('MCS4 通道 x 中断。置位表示 MCS 实例 4 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_5', 'MCS5_CHx_IR'): ('MCS5 通道 x 中断。置位表示 MCS 实例 5 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_5', 'MCS6_CHx_IR'): ('MCS6 通道 x 中断。置位表示 MCS 实例 6 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_5', 'MCS7_CHx_IR'): ('MCS7 通道 x 中断。置位表示 MCS 实例 7 通道 x 三个中断源的"或"。', None),
('ICM_IRQG_5', 'TOM0_CHx_IR'): ('TOM0 通道 x 共享中断。置位表示 TOM 实例 0 通道 x 两个中断源（CCU0 触发条件、CCU1 触发条件）的"或"。', None),
('ICM_IRQG_5', 'TOM1_CHx_IR'): ('TOM1 通道 x 共享中断。置位表示 TOM 实例 1 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_5', 'TOM2_CHx_IR'): ('TOM2 通道 x 共享中断。置位表示 TOM 实例 2 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_5', 'TOM3_CHx_IR'): ('TOM3 通道 x 共享中断。置位表示 TOM 实例 3 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_5', 'TOM4_CHx_IR'): ('TOM4 通道 x 共享中断。置位表示 TOM 实例 4 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_5', 'TOM5_CHx_IR'): ('TOM5 通道 x 共享中断。置位表示 TOM 实例 5 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM0_CHx_I'): ('ATOM0 通道 x 共享中断。置位表示 ATOM 实例 0 通道 x 两个中断源（CCU0/CCU1 触发条件）的"或"。', None),
('ICM_IRQG_9', 'ATOM1_CHx_I'): ('ATOM1 通道 x 共享中断。置位表示 ATOM 实例 1 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM2_CHx_I'): ('ATOM2 通道 x 共享中断。置位表示 ATOM 实例 2 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM3_CHx_I'): ('ATOM3 通道 x 共享中断。置位表示 ATOM 实例 3 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM4_CHx_I'): ('ATOM4 通道 x 共享中断。置位表示 ATOM 实例 4 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM5_CHx_I'): ('ATOM5 通道 x 共享中断。置位表示 ATOM 实例 5 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM6_CHx_I'): ('ATOM6 通道 x 共享中断。置位表示 ATOM 实例 6 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM7_CHx_I'): ('ATOM7 通道 x 共享中断。置位表示 ATOM 实例 7 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM8_CHx_I'): ('ATOM8 通道 x 共享中断。置位表示 ATOM 实例 8 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM9_CHx_I'): ('ATOM9 通道 x 共享中断。置位表示 ATOM 实例 9 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM10_CHx'): ('ATOM10 通道 x 共享中断。置位表示 ATOM 实例 10 通道 x 两个中断源的"或"。', None),
('ICM_IRQG_9', 'ATOM11_CHx'): ('ATOM11 通道 x 共享中断。置位表示 ATOM 实例 11 通道 x 两个中断源的"或"。', None),
}
CN18.update(_CN_TAIL)
