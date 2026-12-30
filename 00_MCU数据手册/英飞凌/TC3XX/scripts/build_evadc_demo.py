# -*- coding: utf-8 -*-
"""Build demo workbook: TC3xx EVADC register summary (bilingual CN/EN).
Source: Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf, Chapter 32 (EVADC V3.0.5).
"""
import sys, os

XLSX_SKILL_DIR = r"C:\Users\DELL\.zcode\cli\plugins\cache\zcode-plugins-official\document-skills\0.1.4\skills\xlsx"
for sub in [XLSX_SKILL_DIR, os.path.join(XLSX_SKILL_DIR, "templates")]:
    if sub not in sys.path:
        sys.path.insert(0, sub)

from base import *  # design tokens + helpers
from openpyxl import Workbook
from openpyxl.styles import Font, Alignment, Border, Side
from openpyxl.utils import get_column_letter

# 用户要求：单元格分界明显 + 边框加粗 —— 内部格线 medium，外框/表头下沿深色 medium
_MED = Side(style='medium', color='8C8C8C')
_DARK = Side(style='medium', color='595959')
GRID_BORDER = Border(left=_MED, right=_MED, top=_MED, bottom=_MED)

def apply_grid(ws, row_start, row_end, col_start, col_end, header_row=None):
    """Bold grid on every cell; darker medium outline + darker line under header row."""
    for rr in range(row_start, row_end + 1):
        for cc in range(col_start, col_end + 1):
            left = _DARK if cc == col_start else _MED
            right = _DARK if cc == col_end else _MED
            top = _DARK if rr == row_start else _MED
            bottom = _DARK if (rr == row_end or (header_row and rr == header_row)) else _MED
            ws.cell(row=rr, column=cc).border = Border(left=left, right=right, top=top, bottom=bottom)

OUT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                   "TC3xx_EVADC寄存器中英对照_Demo.xlsx")

# ============================================================
# Sheet 2 data: register overview (all 62 EVADC registers)
# cols: cat, short, long_en, long_cn, offset, rd, wr, reset, page32, func_cn, status
# ============================================================
AR = "Application Reset"
P, PM = "U,SV,P", "U,SV,P,M"
OVERVIEW = [
    # --- 系统内核寄存器 ---
    ("系统内核寄存器", "CLC", "Clock Control Register", "时钟控制寄存器", "0000H", "U,SV", "SV,E,P", AR, "12",
     "控制模块时钟的开启/关闭及模块对睡眠信号的反应；建议模块禁用期间除CLC外不要访问其它寄存器", "字段已含"),
    ("系统内核寄存器", "ID", "Module Identification Register", "模块标识寄存器", "0008H", "U,SV", "BE", "PowerOn Reset", "11",
     "存储模块类型与版本号等标识信息", "待补充"),
    ("系统内核寄存器", "OCS", "OCDS Control and Status Register", "OCDS控制与状态寄存器", "0028H", "U,SV", "SV,P,OEN", "见手册32-12", "12",
     "控制模块在调试挂起(suspend)模式下的行为", "待补充"),
    ("系统内核寄存器", "KRSTCLR", "Kernel Reset Status Clear Register", "内核复位状态清除寄存器", "002CH", "U,SV", "SV,E,P", AR, "17",
     "写1清除内核复位状态标志", "待补充"),
    ("系统内核寄存器", "KRST1", "Kernel Reset Register 1", "内核复位寄存器1", "0030H", "U,SV", "SV,E,P", AR, "16",
     "触发内核复位（第1级）并读取复位状态", "待补充"),
    ("系统内核寄存器", "KRST0", "Kernel Reset Register 0", "内核复位寄存器0", "0034H", "U,SV", "SV,E,P", AR, "16",
     "触发内核复位（第0级）并读取复位状态", "待补充"),
    ("系统内核寄存器", "ACCEN0", "Access Enable Register 0", "访问使能寄存器0", "003CH", "U,SV", "SV,SE", AR, "14",
     "控制其它总线主设备（如DMA）对模块寄存器的访问权限", "待补充"),
    # --- 全局寄存器 ---
    ("全局寄存器", "GLOBCFG", "Global Configuration Register", "全局配置寄存器", "0080H", "U,SV", "U,SV,P,M", AR, "19",
     "对所有转换器有效的全局配置：启动校准触发、模拟时钟生成方式、供电电压等级选择", "字段已含"),
    ("全局寄存器", "ACCPROT0", "Access Protection Register 0", "访问保护寄存器0", "0088H", "U,SV", "SV,SE,P", AR, "21",
     "为带\",M\"访问属性的寄存器提供附加写保护（第0组）", "待补充"),
    ("全局寄存器", "ACCPROT1", "Access Protection Register 1", "访问保护寄存器1", "008CH", "U,SV", "SV,SE,P", AR, "22",
     "附加写保护（第1组）", "待补充"),
    ("全局寄存器", "ACCPROT2", "Access Protection Register 2", "访问保护寄存器2", "0090H", "U,SV", "SV,SE,P", AR, "22",
     "附加写保护（第2组）", "待补充"),
    ("全局寄存器", "GLOBICLASSi", "Input Class Register i, Global (i=0-1)", "全局输入类寄存器i", "00A0H+i*4", "U,SV", "U,SV,P", AR, "61",
     "定义全局输入类：标准/EMUX转换的采样时间、预充电、降噪转换模式、采样点扩展", "字段已含"),
    ("全局寄存器", "GLOBBOUND", "Global Boundary Select Register", "全局边界选择寄存器", "00B8H", "U,SV", "U,SV,P", AR, "67",
     "定义限值检查(limit checking)用的全局边界值0/1", "待补充"),
    ("全局寄存器", "GLOBEFLAG", "Global Event Flag Register", "全局事件标志寄存器", "00E0H", "U,SV", "U,SV,P", AR, "140",
     "汇总/管理全局事件标志（通道/结果/源事件）", "待补充"),
    ("全局寄存器", "GLOBEVNP", "Global Event Node Pointer Register", "全局事件节点指针寄存器", "0140H", "U,SV", "U,SV,P", AR, "140",
     "将全局事件路由到服务请求节点(SRN)", "待补充"),
    ("全局寄存器", "GLOBTF", "Global Test Functions Register", "全局测试功能寄存器", "0160H", "U,SV", "U,SV,P,M", AR, "119",
     "选择测试用的内部信号（多路复用器诊断、转换器诊断等）", "待补充"),
    ("全局寄存器", "GLOBTE", "Global Test Enable Register", "全局测试使能寄存器", "0164H", "U,SV", "U,SV,P,M", AR, "121",
     "使能各类诊断/测试功能", "待补充"),
    ("全局寄存器", "GLOBRCR", "Global Result Control Register", "全局结果控制寄存器", "0280H", "U,SV", "U,SV,P", AR, "95",
     "配置全局结果寄存器GLOBRES的行为（数据缩减/滤波/等待读取/服务请求）", "待补充"),
    ("全局寄存器", "GLOBRES", "Global Result Register", "全局结果寄存器", "0300H", "U,SV", "U,SV,P", AR, "95",
     "存储路由到全局的结果（含有效标志、通道号等附加信息）", "待补充"),
    ("全局寄存器", "GLOBRESD", "Global Result Register, Debug", "全局结果寄存器（调试）", "0380H", "U,SV", "U,SV,P", AR, "96",
     "调试模式下读取结果而不清除VF标志", "待补充"),
    ("全局寄存器", "EMUXSEL", "External Multiplexer Interface Select Register", "外部多路复用器接口选择寄存器", "03F0H", "U,SV", "U,SV,P,M", AR, "128",
     "选择哪些组参与外部多路复用(EMUX)控制", "待补充"),
    # --- 组级-通用配置 ---
    ("组级-通用配置", "GxTRCTR", "Trigger Control Register, Group x", "触发控制寄存器（组x）", "0410H+x*400H", "U,SV", P, AR, "49",
     "配置组x的外部触发输入REQTRx的选择、极性与触发/门控模式", "待补充"),
    ("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "仲裁配置寄存器（组x）", "0480H+x*400H", "U,SV", PM, AR, "52",
     "选择仲裁器时序与行为；模拟转换器上电/待机模式控制(ANONC)及状态(ANONS/SAMPLE/BUSY等)", "字段已含"),
    ("组级-通用配置", "GxARBPR", "Arbitration Priority Register, Group x", "仲裁优先级寄存器（组x）", "0484H+x*400H", "U,SV", PM, AR, "53",
     "定义各请求源(队列0-2/同步)的仲裁优先级与转换启动模式", "待补充"),
    ("组级-通用配置", "GxANCFG", "Analog Fct. Config. Register, Group x", "模拟功能配置寄存器（组x）", "0488H+x*400H", "U,SV", P, AR, "27",
     "组模拟部分配置：模拟时钟分频、基准电压切换、信号缓冲使能、校准等", "待补充"),
    ("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x (i=0-1)", "输入类寄存器i（组x）", "04A0H+x*400H+i*4", "U,SV", PM, AR, "60",
     "组特定输入类：标准/EMUX转换的采样时间、预充电、降噪转换模式、采样点扩展", "字段已含"),
    ("组级-通用配置", "GxALIAS", "Alias Register, Group x", "别名寄存器（组x）", "04B0H+x*400H", "U,SV", P, AR, "64",
     "将CH0/CH1的转换请求重定向到其它通道号（别名功能），实现单输入多结果寄存器", "待补充"),
    ("组级-通用配置", "GxBOUND", "Boundary Select Register, Group x", "边界选择寄存器（组x）", "04B8H+x*400H", "U,SV", PM, AR, "67",
     "定义组特定限值检查边界值0/1", "待补充"),
    ("组级-通用配置", "GxSYNCTR", "Synchronization Control Register, Group x", "同步控制寄存器（组x）", "04C0H+x*400H", "U,SV", PM, AR, "110",
     "配置组间同步转换：主/从角色选择与同步延迟", "待补充"),
    ("组级-通用配置", "GxEMUXCTR", "External Multiplexer Control Reg., Group x", "外部多路复用器控制寄存器（组x）", "05F0H+x*400H", "U,SV", PM, AR, "126",
     "控制外部多路复用器地址输出信号的时序", "待补充"),
    ("组级-通用配置", "GxEMUXCS", "Ext. Multiplexer Channel Select Reg., Group x", "外部多路复用器通道选择寄存器（组x）", "05F4H+x*400H", "U,SV", PM, AR, "127",
     "定义发送到EMUX地址线上的通道编码", "待补充"),
    ("组级-通用配置", "GxVFR", "Valid Flag Register, Group x", "有效标志寄存器（组x）", "05F8H+x*400H", "U,SV", P, AR, "97",
     "汇总显示组内各结果寄存器的VF有效标志", "待补充"),
    # --- 组级-请求源/队列 ---
    ("组级-请求源/队列", "GxQCTRLi", "Queue i Source Contr. Register, Group x (i=0-2)", "队列i请求源控制寄存器（组x）", "0500H+x*400H+i*20H", "U,SV", P, AR, "38",
     "队列请求源通用控制：外部触发/门控选择、源结果寄存器目标SRCRESREG", "待补充"),
    ("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x (i=0-2)", "队列i模式寄存器（组x）", "0504H+x*400H+i*20H", "U,SV", P, AR, "40",
     "队列运行模式：门控使能、外部触发使能、清队列/清有效位、软件触发、事件清除、重复禁止", "字段已含"),
    ("组级-请求源/队列", "GxQSRi", "Queue i Status Register, Group x (i=0-2)", "队列i状态寄存器（组x）", "0508H+x*400H+i*20H", "U,SV", P, AR, "41",
     "队列状态：填充级/空标志、源事件标志EV、门控触发状态", "待补充"),
    ("组级-请求源/队列", "GxQ0Ri", "Queue i Register 0, Group x (i=0-2)", "队列i寄存器0（组x）", "050CH+x*400H+i*20H", "U,SV", P, AR, "44",
     "队列第0级入口：写入转换请求（通道号、触发/门控标志）", "待补充"),
    ("组级-请求源/队列", "GxQINRi", "Queue i Input Register, Group x (i=0-2)", "队列i输入寄存器（组x）", "0510H+x*400H+i*20H", "U,SV", P, AR, "42",
     "配置队列输入请求格式（通道号与请求属性）", "待补充"),
    ("组级-请求源/队列", "GxQBURi", "Queue i Backup Register, Group x (i=0-2)", "队列i备份寄存器（组x）", "0514H+x*400H+i*20H", "U,SV", P, AR, "46",
     "保存被中止转换的请求条目，用于重新触发（与RPTDIS配合）", "待补充"),
    ("组级-请求源/队列", "GxREQTMi", "Queue i Requ. Timer Mode Reg., Group x (i=0-2)", "队列i请求定时器模式寄存器（组x）", "0518H+x*400H+i*20H", "U,SV", P, AR, "47",
     "请求定时器模式：等间隔采样的定时器使能与周期配置", "待补充"),
    ("组级-请求源/队列", "GxREQTSi", "Queue i Requ. Timer Status Reg., Group x (i=0-2)", "队列i请求定时器状态寄存器（组x）", "051CH+x*400H+i*20H", "U,SV", P, AR, "48",
     "请求定时器状态与软件触发位REQTS", "待补充"),
    ("组级-请求源/队列", "GxSRACT", "Service Request Software Activation Trigger, Group x", "服务请求软件激活触发寄存器（组x）", "05C8H+x*400H", "U,SV", PM, AR, "142",
     "通过软件激活组内源/通道/结果服务请求", "待补充"),
    # --- 组级-事件与中断 ---
    ("组级-事件与中断", "GxCEFLAG", "Channel Event Flag Register, Group x", "通道事件标志寄存器（组x）", "0580H+x*400H", "U,SV", PM, AR, "133",
     "各通道事件（限值检查结果越界等）标志，读清除型", "待补充"),
    ("组级-事件与中断", "GxREFLAG", "Result Event Flag Register, Group x", "结果事件标志寄存器（组x）", "0584H+x*400H", "U,SV", PM, AR, "137",
     "各结果寄存器的结果事件标志（新结果丢失/有效等）", "待补充"),
    ("组级-事件与中断", "GxSEFLAG", "Source Event Flag Register, Group x", "源事件标志寄存器（组x）", "0588H+x*400H", "U,SV", PM, AR, "131",
     "队列/同步等请求源的源事件标志（队列空/满、取消等）", "待补充"),
    ("组级-事件与中断", "GxCEFCLR", "Channel Event Flag Clear Register, Group x", "通道事件标志清除寄存器（组x）", "0590H+x*400H", "U,SV", P, AR, "134",
     "写1清除对应的通道事件标志", "待补充"),
    ("组级-事件与中断", "GxREFCLR", "Result Event Flag Clear Register, Group x", "结果事件标志清除寄存器（组x）", "0594H+x*400H", "U,SV", P, AR, "137",
     "写1清除对应的结果事件标志", "待补充"),
    ("组级-事件与中断", "GxSEFCLR", "Source Event Flag Clear Reg., Group x", "源事件标志清除寄存器（组x）", "0598H+x*400H", "U,SV", P, AR, "131",
     "写1清除对应的源事件标志", "待补充"),
    ("组级-事件与中断", "GxCEVNP0", "Channel Event Node Pointer Reg. 0, Group x", "通道事件节点指针寄存器0（组x）", "05A0H+x*400H", "U,SV", PM, AR, "135",
     "将通道事件路由到服务请求节点SRN0/SRN1", "待补充"),
    ("组级-事件与中断", "GxCEVNP1", "Channel Event Node Pointer Reg. 1, Group x", "通道事件节点指针寄存器1（组x）", "05A4H+x*400H", "U,SV", PM, AR, "135",
     "将通道事件路由到服务请求节点SRN2/SRN3", "待补充"),
    ("组级-事件与中断", "GxREVNP0", "Result Event Node Pointer Reg. 0, Group x", "结果事件节点指针寄存器0（组x）", "05B0H+x*400H", "U,SV", PM, AR, "138",
     "将结果事件路由到服务请求节点SRN0/SRN1", "待补充"),
    ("组级-事件与中断", "GxREVNP1", "Result Event Node Pointer Reg. 1, Group x", "结果事件节点指针寄存器1（组x）", "05B4H+x*400H", "U,SV", PM, AR, "138",
     "将结果事件路由到服务请求节点SRN2/SRN3", "待补充"),
    ("组级-事件与中断", "GxSEVNP", "Source Event Node Pointer Reg., Group x", "源事件节点指针寄存器（组x）", "05C0H+x*400H", "U,SV", PM, AR, "132",
     "将源事件路由到服务请求节点", "待补充"),
    # --- 组级-通道与结果 ---
    ("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register (y=0-15)", "组x通道y控制寄存器", "0600H+x*400H+y*4", "U,SV", PM, AR, "58",
     "通道参数配置：输入类选择、上下边界选择、通道事件模式、同步请求、基准选择、结果寄存器目标、断线检测", "字段已含"),
    ("组级-通道与结果", "GxRCRy", "Group x Result Control Register y (y=0-15)", "组x结果控制寄存器y", "0680H+x*400H+y*4", "U,SV", P, AR, "90",
     "结果寄存器y行为：数据缩减/滤波/差分模式、FIFO模式、等待读取模式、服务请求使能", "字段已含"),
    ("组级-通道与结果", "GxRESy", "Group x Result Register y (y=0-15)", "组x结果寄存器y", "0700H+x*400H+y*4", "U,SV", PM, AR, "91",
     "存储最近一次转换结果及通道号/请求源/EMUX设置/有效标志VF等附加信息", "字段已含"),
    ("组级-通道与结果", "GxRESDy", "Group x Result Reg. y, Debug (y=0-15)", "组x结果寄存器y（调试）", "0780H+x*400H+y*4", "U,SV", P, AR, "93",
     "调试模式下读取结果且不清除VF标志", "待补充"),
    # --- 快速比较通道寄存器 ---
    ("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x (x=0-7)", "快速比较控制寄存器（FC通道x）", "3400H+x*100H", "U,SV", PM, AR, "74",
     "FC通道控制：外部触发/门控选择与模式、采样时间、预充电、模拟时钟分频、被比较通道号", "字段已含"),
    ("快速比较通道寄存器", "FCxFCM", "Fast Compare Mode Register, FC Channel x (x=0-7)", "快速比较模式寄存器（FC通道x）", "3404H+x*100H", "U,SV", PM, AR, "76",
     "FC运行模式：比较通道启停条件、模拟上电、斜坡使能、基准值FCREF、服务请求等", "待补充"),
    ("快速比较通道寄存器", "FCxFCRAMP0", "Fast Compare Ramp Register 0, FC Channel x (x=0-7)", "快速比较斜坡寄存器0（FC通道x）", "3408H+x*100H", "U,SV", PM, AR, "79",
     "斜坡功能配置0（峰值保持/斜坡比较相关）", "待补充"),
    ("快速比较通道寄存器", "FCxFCRAMP1", "Fast Compare Ramp Register 1, FC Channel x (x=0-7)", "快速比较斜坡寄存器1（FC通道x）", "340CH+x*100H", "U,SV", PM, AR, "80",
     "斜坡功能配置1", "待补充"),
    ("快速比较通道寄存器", "FCxFCBFL", "Boundary Flag Register, FC Channel x (x=0-7)", "边界标志寄存器（FC通道x）", "3420H+x*100H", "U,SV", PM, AR, "84",
     "边界标志状态显示与清除（比较结果高于/低于比较值）", "待补充"),
    ("快速比较通道寄存器", "FCxFCHYST", "Fast Comp. Hysteresis Register, FC Channel x (x=0-7)", "快速比较滞回寄存器（FC通道x）", "3424H+x*100H", "U,SV", PM, AR, "81",
     "比较器滞回窗口配置，抑制边界抖动", "待补充"),
]

# ============================================================
# Sheet 3 data: field details (demo subset, 9 registers)
# cols: cat, reg, reg_en, field, bits, type, desc_en, desc_cn, codes
# ============================================================
F = []
def add(cat, reg, reg_en, field, bits, typ, en, cn, codes=""):
    F.append((cat, reg, reg_en, field, bits, typ, en, cn, codes))

# --- CLC ---
add("系统内核寄存器", "CLC", "Clock Control Register", "DISR", "0", "rw",
    "Module Disable Request Bit. Used for enable/disable control of the module. Also the analog section is disabled by clearing ANONS.",
    "模块禁用请求位。用于使能/禁用模块；模拟部分也会随ANONS清零而禁用。",
    "0B = 请求开启：使能模块时钟 / On request: enable the module clock\n1B = 请求关闭：停止模块时钟 / Off request: stop the module clock")
add("系统内核寄存器", "CLC", "Clock Control Register", "DISS", "1", "rh",
    "Module Disable Status Bit.",
    "模块禁用状态位。",
    "0B = 模块时钟已使能 / Module clock is enabled\n1B = 模块无时钟，fSPB与fADC被禁用 / Off: module is not clocked")
add("系统内核寄存器", "CLC", "Clock Control Register", "EDIS", "3", "rw",
    "Sleep Mode Enable Control. Used to control the module's reaction to sleep mode.",
    "睡眠模式使能控制。控制模块对睡眠模式的反应。",
    "0B = 睡眠模式请求有效 / Sleep mode request is enabled and functional\n1B = 模块忽略睡眠模式控制信号 / Module disregards the sleep mode control signal")
add("系统内核寄存器", "CLC", "Clock Control Register", "0(保留/reserved)", "2, 31:4", "r",
    "Reserved, write 0.", "保留位，写0。")

# --- GLOBCFG ---
add("全局寄存器", "GLOBCFG", "Global Configuration Register", "USC", "12", "rw",
    "Unsynchronized Clock Generation. Defines the way the analog clock is generated.",
    "非同步时钟生成。定义模拟时钟的生成方式。",
    "0B = 同步模式：初始时钟脉冲由相位同步器定义 / Synchronized mode: initial clock pulse defined by the phase synchronizer\n1B = 非同步模式：模拟时钟独立生成 / Unsynchronized mode: analog clock generated independently")
add("全局寄存器", "GLOBCFG", "Global Configuration Register", "SUPLEV", "14:13", "rw",
    "Supply Voltage Level. Adjusts the analog circuitry to the supply voltage used in the application system. Keep SUPLEV = 00B or 01B in case of a 5V supply.",
    "供电电压等级。使模拟电路适配应用系统的供电电压；5V供电时必须保持00B或01B。",
    "00B = 自动控制：电压范围由电源控制 / Automatic control\n01B = 高电压范围：假定5V供电 / Upper range: assume 5V supply\n10B = 低电压范围：假定3.3V供电 / Lower range: assume 3.3V supply\n11B = 保留 / Reserved")
add("全局寄存器", "GLOBCFG", "Global Configuration Register", "CPWC", "15", "w",
    "Write Control for Control Parameters.",
    "控制参数写保护控制位。",
    "0B = 控制参数不可写 / No write access to control parameters\n1B = SUPLEV、USC字段可写 / Bitfields SUPLEV, USC can be written")
add("全局寄存器", "GLOBCFG", "Global Configuration Register", "SUCAL", "31", "w",
    "Start-Up Calibration. Writing 1 initiates the start-up calibration phase of all enabled analog converters (except fast compare channels).",
    "启动校准。写1启动所有已使能模拟转换器（快速比较通道除外）的启动校准阶段；启动校准会中止正在进行的转换，须在校准完成后再启动转换。")

# --- GxARBCFG ---
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "ANONC", "1:0", "rw",
    "Analog Converter Control. Defines the value of bitfield ANONS in a stand-alone converter or a converter in master mode.",
    "模拟转换器控制。定义独立转换器或主模式转换器中ANONS位的取值。",
    "00B = 模拟转换器关闭 / Analog converter off\n01B = 慢速待机模式 / Slow standby mode\n10B = 快速待机模式 / Fast standby mode\n11B = 正常操作（持续开启）/ Normal operation (permanently on)")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "ANONS", "17:16", "rh",
    "Analog Converter Control Status. Defined by ANONC in a stand-alone kernel or a master kernel; in slave mode defined by ANONC of the respective master kernel.",
    "模拟转换器控制状态。独立/主模式下由本组ANONC决定；从模式下由对应主组的ANONC决定。",
    "00B = 模拟转换器关闭 / off\n01B = 慢速待机 / slow standby\n10B = 快速待机 / fast standby\n11B = 正常操作 / normal operation")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "CSRC", "19:18", "rh",
    "Currently Converted Request Source. Indicates the arbitration slot number of the current (BUSY=1) or last (BUSY=0) conversion. Updated when a conversion is started.",
    "当前转换请求源。指示当前（BUSY=1）或最近一次（BUSY=0）转换的仲裁槽号，转换启动时更新。",
    "00B = 请求源0 / Request source 0\n01B = 请求源1 / Request source 1\n10B = 请求源2 / Request source 2\n11B = 同步请求（从转换器）/ Synchronization request (slave converter)")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "CHNR", "24:20", "rh",
    "Channel Number. Indicates the current or last converted analog input channel. Updated when a conversion is started.",
    "通道号。指示当前或最近一次转换的模拟输入通道号，转换启动时更新。")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "SYNRUN", "25", "rh",
    "Synchronous Conversion Running. Indicates that a synchronized (parallel) conversion is currently running.",
    "同步转换进行中。指示同步（并行）转换正在进行（不能被更高优先级请求取消）。",
    "0B = 普通转换或无转换 / Normal or no conversion\n1B = 同步转换进行中 / Synchronized conversion running")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "CAL", "28", "rh",
    "Start-Up Calibration Active Indication. Set one clock cycle after setting bit SUCAL.",
    "启动校准活动指示。置位SUCAL后一个时钟周期置1；校准会中止运行中的转换，须校准完成后再启动转换。",
    "0B = 已完成或尚未开始 / Completed or not yet started\n1B = 启动校准阶段进行中 / Calibration phase active")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "BUSY", "30", "rh",
    "Converter Busy Flag. Set one clock cycle after conversion start.",
    "转换器忙标志。转换启动后一个时钟周期置1。",
    "0B = 不忙 / Not busy\n1B = 转换器正在转换 / Busy with a conversion")
add("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "SAMPLE", "31", "rh",
    "Sample Phase Flag.",
    "采样阶段标志。",
    "0B = 转换中或空闲 / Converting or idle\n1B = 正在采样输入信号 / Input signal is currently sampled")

# --- GxQMRi ---
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "ENGT", "1:0", "rw",
    "Enable Gate. Selects the gating functionality for the request source (REQGTx is the selected gating signal).",
    "门控使能。为请求源选择门控功能（REQGTx为所选门控信号）。",
    "00B = 不发出转换请求 / No conversion requests are issued\n01B = 队列0寄存器或备份寄存器中存在有效请求时发出 / Requests issued if valid request pending\n10B = 存在有效请求且REQGTx=1时发出 / ... and REQGTx = 1\n11B = 存在有效请求且REQGTx=0时发出 / ... and REQGTx = 0")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "ENTR", "2", "rw",
    "Enable External Trigger.",
    "外部触发使能。",
    "0B = 外部触发禁用 / External trigger disabled\n1B = 所选触发输入REQTR的选定边沿产生触发事件 / Selected edge at REQTR generates trigger event")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "CLRV", "8", "w",
    "Clear Valid Bit. If there is a valid entry in the queue backup register (QBUR.V=1), this entry is cleared, otherwise the entry in queue register 0 is cleared.",
    "清除有效位。若备份寄存器存在有效条目（QBUR.V=1）则清除该条目，否则清除队列寄存器0中的条目。",
    "0B = 无动作 / No action\n1B = 清除序列中下一个待处理的有效队列项及事件标志EV / Clear next pending valid queue entry and flag EV")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "TREV", "9", "w",
    "Trigger Event. Generates a software trigger for the request source. To trigger the request timer instead, write 1 to GxREQTIMi.REQTS.",
    "触发事件。通过软件为请求源产生触发；若要触发请求定时器，应改写GxREQTMi.REQTS=1。",
    "0B = 无动作 / No action\n1B = 软件产生触发事件 / Generate trigger event by software")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "FLUSH", "10", "w",
    "Flush Queue.",
    "清空队列。",
    "0B = 无动作 / No action\n1B = 清除所有队列条目（含备份级）及事件标志EV / Clear all queue entries (incl. backup stage) and flag EV")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "CEV", "11", "w",
    "Clear Event Flag.",
    "清除事件标志。",
    "0B = 无动作 / No action\n1B = 清除位EV / Clear bit EV")
add("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x", "RPTDIS", "16", "rw",
    "Repeat Disable.",
    "重复禁止。控制被（更高优先级）取消的转换如何处理。",
    "0B = 被取消的转换将被重复执行 / A cancelled conversion is repeated\n1B = 被取消的转换将被丢弃 / A cancelled conversion is discarded")

# --- GxICLASSi ---
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "STCS", "4:0", "rw",
    "Sample Time Control for Standard Conversions. Number of additional clock cycles added to the minimum sample phase of 2 sample clock cycles.",
    "标准转换采样时间控制。在最小采样相位（2个采样时钟周期）基础上增加的时钟周期数，编码见手册表255。",
    "0000B=加0周期(共2/fADCI) … 1111B=加15周期(共17/fADCI)；STCS.4=1时按(2+(STCi-15)×16)/fADCI扩展 / see Table 255")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "AIPS", "7:6", "rw",
    "Analog Input Precharge Control for Standard Conversions. Buffer must be enabled by BE=1 (see GxANCFG).",
    "标准转换模拟输入预充电控制。需先在GxANCFG中置BE=1使能缓冲。",
    "00B = 无预充电 / No precharge\n01B = 预充电8个时钟周期 / 8 clock cycles\n10B = 预充电16个时钟周期 / 16 clock cycles\n11B = 预充电32个时钟周期 / 32 clock cycles")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "CMS", "9:8", "rw",
    "Conversion Mode for Standard Conversions.",
    "标准转换的转换模式（降噪等级）。",
    "00B = 标准转换 / Standard conversion\n01B = 降噪等级1：附加1个转换步 / Noise reduction level 1\n10B = 降噪等级2：附加3个转换步 / Level 2\n11B = 降噪等级3：附加7个转换步 / Level 3")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "SESPS", "10", "rw",
    "Spread Early Sample Point for Standard Conversions.",
    "标准转换采样点扩展。",
    "0B = 标称采样时序 / Nominal sample timing\n1B = 扩展采样时序，采样相位结束点变化 / Spread timing, end of sample phase varied")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "STCE", "20:16", "rw",
    "Sample Time Control for EMUX Conversions. Used for conversions of external channels.",
    "EMUX（外部多路复用）转换采样时间控制。用于外部通道的转换。")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "AIPE", "23:22", "rw",
    "Analog Input Precharge Control for EMUX Conversions. Buffer must be enabled by BE=1.",
    "EMUX转换模拟输入预充电控制。需缓冲使能（BE=1）。",
    "00B = 无 / none\n01B = 8周期 / 8 cycles\n10B = 16周期 / 16 cycles\n11B = 32周期 / 32 cycles")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "CME", "25:24", "rw",
    "Conversion Mode for EMUX Conversions.",
    "EMUX转换的转换模式（降噪等级，编码同CMS）。")
add("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x", "SESPE", "26", "rw",
    "Spread Early Sample Point for EMUX Conversions.",
    "EMUX转换采样点扩展（编码同SESPS）。")

# --- GxCHCTRy ---
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "ICLSEL", "1:0", "rw",
    "Input Class Select.",
    "输入类选择。选择本通道使用的输入类（采样时间/转换模式）。",
    "00B = 组特定类0 / group-specific class 0\n01B = 组特定类1 / group class 1\n10B = 全局类0 / global class 0\n11B = 全局类1 / global class 1")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "BNDSELL", "5:4", "rw",
    "Lower Boundary Select.",
    "下边界选择。选择限值检查使用的下边界。",
    "00B = 组特定边界0 / group boundary 0\n01B = 组特定边界1 / group boundary 1\n10B = 全局边界0 / global boundary 0\n11B = 全局边界1 / global boundary 1")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "BNDSELU", "7:6", "rw",
    "Upper Boundary Select.",
    "上边界选择。选择限值检查使用的上边界（编码同BNDSELL）。")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "CHEVMODE", "9:8", "rw",
    "Channel Event Mode. Generate a channel event (with limit checking). The boundary band is defined as the area where the result is <= upper boundary and >= lower boundary.",
    "通道事件模式。产生通道事件（含限值检查）；边界带定义为结果≥下边界且≤上边界的区域。",
    "00B = 从不 / Never\n01B = 结果在边界带内时 / result inside the boundary band\n10B = 结果在边界带外时 / result outside the band\n11B = 总是（忽略边界带）/ Always (ignore band)")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "SYNC", "10", "rw",
    "Synchronization Request.",
    "同步请求。",
    "0B = 无同步请求，独立操作 / standalone operation\n1B = 请求该通道的同步转换（仅主转换器有效）/ request synchronized conversion (masters only)")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "REFSEL", "11", "rw",
    "Reference Input Selection. Defines the reference voltage input to be used for conversions on this channel (some channels cannot select an alternate reference).",
    "基准输入选择。选择该通道转换使用的基准电压（部分通道不支持备用基准）。",
    "0B = 标准基准输入VAREF / Standard reference VAREF\n1B = 来自CH0的备用基准输入 / Alternate reference from CH0")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "BNDSELX", "15:12", "rw",
    "Boundary Extension. While BNDSELX != 0000B, bitfields BNDSELU and BNDSELL are concatenated and select the corresponding result register as boundary.",
    "边界扩展。BNDSELX≠0000B时，BNDSELU与BNDSELL拼接，选择对应结果寄存器作为边界。",
    "0H = 标准模式：经BNDSELU/BNDSELL选择边界 / Standard mode\n1H = 用GxRES1作为上边界 / GxRES1 as upper boundary\n… \nFH = 用GxRES15作为上边界 / GxRES15 as upper boundary")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "RESREG", "19:16", "rw",
    "Result Register. Selects the group result register to store the conversion result of this channel.",
    "结果寄存器。选择存储该通道转换结果的组结果寄存器。",
    "0H = 存入GxRES0 … FH = 存入GxRES15 / 0H=store in GxRES0 … FH=GxRES15")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "RESTGT", "20", "rw",
    "Result Target.",
    "结果目标。选择结果存入组结果寄存器还是全局结果寄存器。",
    "0B = 存入选定的组结果寄存器 / selected group result register\n1B = 存入全局结果寄存器（同步从机不可用）/ global result register (not for sync slaves)")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "RESPOS", "21", "rw",
    "Result Position.",
    "结果位置。选择结果读取对齐方式。",
    "0B = 右对齐读取（所有模式）/ right-aligned (all modes)\n1B = 左对齐读取（仅标准转换）/ left-aligned (standard conversions only)")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "BWDCH", "29:28", "rw",
    "Broken Wire Detection Channel.",
    "断线检测通道。选择断线检测预充电使用的信号。",
    "00B = 选择VAREF预充电 / VAREF for precharging\n01B = 选择VAGND预充电 / VAGND for precharging\n10B,11B = 保留 / Reserved")
add("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register", "BWDEN", "30", "rw",
    "Broken Wire Detection Enable.",
    "断线检测使能。",
    "0B = 正常操作 / Normal operation\n1B = 使能附加的准备相位 / Additional preparation phase enabled")

# --- GxRCRy ---
add("组级-通道与结果", "GxRCRy", "Group x Result Control Register y", "DRCTR", "19:16", "rw",
    "Data Reduction Control. Defines how result values are stored/accumulated in this register for the final result. The data reduction counter DRC can be loaded from this bitfield. Function is determined by DMM.",
    "数据缩减控制。定义结果值在该寄存器中存储/累加的方式；DRC计数器可由该字段载入，具体功能由DMM决定。")
add("组级-通道与结果", "GxRCRy", "Group x Result Control Register y", "DMM", "21:20", "rw",
    "Data Modification Mode.",
    "数据修改模式。",
    "00B = 标准数据缩减（累加）/ Standard data reduction (accumulation)\n01B = 结果滤波模式（DMM≠01B时滤波寄存器被清除）/ Result filtering mode\n10B = 差分模式 / Difference mode\n11B = 保留 / Reserved")
add("组级-通道与结果", "GxRCRy", "Group x Result Control Register y", "WFR", "24", "rw",
    "Wait-for-Read Mode Enable.",
    "等待读取模式使能。",
    "0B = 覆写模式 / Overwrite mode\n1B = 该寄存器使能等待读取模式 / Wait-for-read mode enabled")
add("组级-通道与结果", "GxRCRy", "Group x Result Control Register y", "FEN", "26:25", "rw",
    "FIFO Mode Enable.",
    "FIFO模式使能。",
    "00B = 独立结果寄存器 / Separate result register\n01B = FIFO结构：复制每个新的有效结果 / FIFO: copy each new valid result\n10B = 最大值模式：新结果更大时复制 / Maximum mode\n11B = 最小值模式：新结果更小时复制 / Minimum mode")
add("组级-通道与结果", "GxRCRy", "Group x Result Control Register y", "SRGEN", "31", "rw",
    "Service Request Generation Enable.",
    "服务请求生成使能。",
    "0B = 无服务请求 / No service request\n1B = 结果事件后产生服务请求 / Service request after a result event")

# --- GxRESy ---
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "RESULT", "15:0", "rwh",
    "Result of Most Recent Conversion. The position of the result bits within this bitfield depends on the configured operating mode. Writeable by the application to set the initial value for min/max detection.",
    "最近一次转换结果。结果位在字段中的位置取决于配置的运行模式（对齐方式，见32.10.2）；应用程序可写该字段以设置最小/最大值检测的初值。")
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "DRC", "19:16", "rh",
    "Data Reduction Counter. Indicates the number of values still to be accumulated for the final result. The final result is available and VF is set when DRC becomes zero.",
    "数据缩减计数器。指示为得到最终结果还需累加的数值个数；DRC递减到0时最终结果有效并置位VF。")
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "CHNR", "24:20", "rh",
    "Channel Number. Indicates the channel number corresponding to the value in bitfield RESULT.",
    "通道号。指示与RESULT字段值对应的通道号。")
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "EMUX", "27:25", "rh",
    "External Multiplexer Setting. Indicates the setting of the external multiplexer corresponding to RESULT. Available in GxRES0 only.",
    "外部多路复用器设置。指示与RESULT对应的外部多路复用器设置；仅在GxRES0中提供，需要EMUX信息时请使用GxRES0。")
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "CRS", "29:28", "rh",
    "Converted Request Source. Indicates the request source that requested the conversion to which the result value belongs.",
    "转换请求源。指示请求该次转换（结果值所属）的请求源。",
    "00B = 请求源0 / Request source 0\n01B = 请求源1 / Request source 1\n10B = 请求源2 / Request source 2\n11B = 同步转换 / Synchronized conversion")
add("组级-通道与结果", "GxRESy", "Group x Result Register y", "VF", "31", "rh",
    "Valid Flag. Indicates a new result in bitfield RESULT. Automatically cleared upon reading register GxRESy.",
    "有效标志。指示RESULT字段中有新结果；读GxRESy寄存器时自动清零。",
    "0B = 无新结果 / No new result available\n1B = RESULT已更新且尚未被读取 / RESULT updated and not yet read")

# --- FCxFCCTRL ---
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "STCF", "4:0", "rw",
    "Sample Time Control for Fast Comparisons. Number of additional clock cycles added to the minimum sample phase of 2 analog clock cycles.",
    "快速比较采样时间控制。在最小采样相位2个模拟时钟周期基础上增加的时钟周期数（编码见表255）。")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "RPE", "5", "rw",
    "Reference Precharge Enable. Enabled after reset.",
    "基准预充电使能。复位后默认使能。",
    "0B = 无基准预充电，转换仅用VAREF/VAGND / No reference precharge\n1B = 预充电使能：转换期间用VDDM/VSSM预充电、VAREF/VAGND最终调整，基准输入预充电1个时钟相位 / Precharge enabled")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "AIPF", "7:6", "rw",
    "Analog Input Precharge Enable for Fast Comparisons. The buffer is enabled automatically while AIPF != 00B.",
    "快速比较模拟输入预充电使能。AIPF≠00B时自动使能缓冲。",
    "00B = 无 / none\n01B = 8周期 / 8 cycles\n10B = 16周期 / 16 cycles\n11B = 32周期 / 32 cycles")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "CHEVMODE", "9:8", "rw",
    "Channel Event Mode. Generate a channel event.",
    "通道事件模式。产生通道事件。",
    "00B = 从不 / Never\n01B = 结果变高（高于比较值）时 / result becomes high (above compare value)\n10B = 结果变低（低于比较值）时 / result becomes low (below compare value)\n11B = 结果切换到任一电平时 / result switches to either level")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "DIVA", "14:10", "rw",
    "Divider Factor for the Analog Internal Clock. fADCI = fADC / CP (base clock for conversion steps), derived from the peripheral clock.",
    "模拟内部时钟分频系数。fADCI=fADC/CP（转换步进的基础时钟），由外设时钟分频得到。",
    "00H = CP=2（最高频率）… 1FH = CP=32 / 00H=CP=2 (max frequency) … 1FH=CP=32")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "CPWC", "15", "w",
    "Write Control for Control Parameters.",
    "控制参数写保护控制位。",
    "0B = 控制参数不可写 / No write access\n1B = DIVA、CHEVMODE、AIPF、RPC、STCF可写 / DIVA, CHEVMODE, AIPF, RPC, STCF writable")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "XTSEL", "19:16", "rw",
    "External Trigger Input Selection. The connected trigger input signals are listed in the product-specific appendix. Selected input can be trigger or gate depending on operating mode.",
    "外部触发输入选择。可选输入信号见产品附录；所选信号可作触发源或门控信号（取决于运行模式）。")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "XTLVL", "20", "rh",
    "External Trigger Level. Current level of the selected trigger input.",
    "外部触发电平。所选触发输入的当前电平。")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "XTMODE", "22:21", "rw",
    "Trigger Operating Mode.",
    "触发工作模式。",
    "00B = 无外部触发 / No external trigger\n01B = 下降沿触发事件 / falling edge\n10B = 上升沿触发事件 / rising edge\n11B = 任意边沿触发事件 / any edge")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "XTPOL", "23", "rw",
    "External Trigger Polarity.",
    "外部触发极性。",
    "0B = 直接使用所选输入信号 / Use signal directly\n1B = 反相所选输入信号 / Invert selected input signal")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "GTMODE", "25:24", "rw",
    "Gate Operating Mode.",
    "门控工作模式。",
    "00B = 无门控功能 / No gate function\n01B = 交替值模式（见32.8.1）/ Alternate value mode\n10B = 锁定边界标志（见32.8.4）/ Lock boundary flag\n11B = 保留 / Reserved")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "FCCHNR", "30:26", "rw",
    "Fast Compare Channel Number. Selects the input signal to be compared. 1CH…1FH select internal signals (used for testing), all other channel numbers are reserved.",
    "快速比较通道号。选择要比较的输入信号；1CH…1FH选择内部信号（用于测试），其余通道号保留。见产品附录\"Common Input Signals\"。",
    "00H = 通道0为唯一可用输入引脚 / Channel 0 is the one available input pin\n1CH…1FH = 内部测试信号 / internal signals (testing)")
add("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x", "XTWC", "31", "w",
    "Write Control for Trigger/Gate Configuration.",
    "触发/门控配置写保护控制位。",
    "0B = 触发配置不可写 / No write access to trigger configuration\n1B = FCCHNR、GTMODE、XTPOL、XTMODE、XTSEL可写 / those bitfields writable")

# ============================================================
# Build workbook
# ============================================================
wb = Workbook()

# ---------- Sheet 1: 说明 ----------
ws0 = wb.active
ws0.title = "说明"
setup_sheet(ws0, title="TC3xx EVADC 寄存器总结（Demo 评审版）", last_col=3)

readme_rows = [
    ("SEC", "数据来源 / Source", ""),
    ("KV", "手册文件", "Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf"),
    ("KV", "章节", "第32章 Enhanced Versatile Analog-to-Digital Converter (EVADC)，EVADC V3.0.5，UM V2.0.0，2021-02"),
    ("KV", "寄存器总表出处", "Table 269 \"Register Overview - EVADC\"（手册32-151～32-154页）"),
    ("KV", "页码说明", "各处\"手册页\"均为章节内页码 32-x，对应PDF页 = 1115 + x"),
    ("BLANK", "", ""),
    ("SEC", "工作簿结构 / Structure", ""),
    ("KV", "Sheet2 寄存器总览", "全部62个EVADC寄存器模板：缩写、中英文名称、偏移地址、读写访问模式、复位类型、手册页码、中文功能说明"),
    ("KV", "Sheet3 字段明细", "逐寄存器逐字段的位域定义（Demo已含9个代表性寄存器，其余53个待评审后补充）"),
    ("BLANK", "", ""),
    ("SEC", "实例公式说明 / Instance Formulas", ""),
    ("KV", "x = 组号 0-11", "Gx寄存器每组一份，实际地址 = 组基址 + 偏移；偏移公式中的 x*400H 为组间距"),
    ("KV", "y = 通道号 0-15", "通道/结果类寄存器每通道一份，偏移公式中的 y*4 为通道间距"),
    ("KV", "i = 队列号 0-2 / 输入类号 0-1", "队列类寄存器每队列一份（偏移 + i*20H），输入类寄存器每类一份（偏移 + i*4）"),
    ("KV", "FCx = 快速比较通道 0-7", "快速比较寄存器每FC通道一份，偏移公式中的 x*100H"),
    ("BLANK", "", ""),
    ("SEC", "访问模式与字段类型缩写 / Abbreviations", ""),
    ("KV", "读/写访问", "U=用户(非特权)模式，SV=特权(Supervisor)模式，P=保护模式，M=可用ACCPROTn附加写保护，E/SE/BE=ENDINIT/Safety/Boot ENDINIT保护，OEN=OCDS使能"),
    ("KV", "字段类型", "rw=读写，r=只读，w=只写（读为0），rh=读/硬件写（软件只读，硬件更新），rwh=软件与硬件均可写"),
    ("KV", "复位类型", "Application Reset=应用复位有效；PowerOn Reset=上电复位有效"),
    ("BLANK", "", ""),
    ("SEC", "Demo 覆盖情况 / Demo Coverage", ""),
    ("KV", "字段已含（9个）", "CLC、GLOBCFG、GxARBCFG、GxICLASSi、GxQMRi、GxCHCTRy、GxRCRy、GxRESy、FCxFCCTRL —— 覆盖系统内核/全局/组配置/队列/通道/结果/快速比较各类"),
    ("KV", "待补充（53个）", "其余寄存器的字段明细将在格式评审通过后按同一模板补齐"),
    ("BLANK", "", ""),
    ("SEC", "请评审确认 / Review Points", ""),
    ("KV", "1. 列结构", "总览与字段明细的列设置、粒度是否满足使用需求（如需增加\"复位值\"列可补充）"),
    ("KV", "2. 翻译风格", "术语翻译是否合适（如boundary=边界、arbitration=仲裁、service request=服务请求）"),
    ("KV", "3. 取值编码呈现", "目前为中英合并在同一单元格（换行分隔），是否需要拆分为单独列"),
    ("KV", "4. 范围", "是否需要包含第33章EDSADC（增强型Δ-Σ ADC）或TC38x专有说明；是否按类别拆分多个Sheet"),
    ("KV", "5. 保留位", "保留位目前仅标\"保留\"，是否需要列出全部保留位区间"),
]
r = 4
import unicodedata, math

def _est_lines(text, cjk_per_line=45):
    weighted = sum(1.0 if unicodedata.east_asian_width(ch) in 'WF' else 0.55 for ch in str(text))
    return max(1, math.ceil(weighted / cjk_per_line))

for kind, label, val in readme_rows:
    if kind == "SEC":
        c = ws0.cell(row=r, column=2, value=label)
        c.font = Font(name=FONT_NAME, size=12, bold=HEADER_BOLD, color=PRIMARY)
        ws0.row_dimensions[r].height = 24
        r += 1
    elif kind == "KV":
        ws0.cell(row=r, column=2, value=label).font = Font(name=FONT_NAME, size=10, color=NEUTRAL_600)
        v = ws0.cell(row=r, column=3, value=val)
        v.font = Font(name=FONT_NAME, size=11, color=NEUTRAL_900)
        v.alignment = Alignment(horizontal='left', vertical='top', wrap_text=True)
        ws0.cell(row=r, column=2).border = GRID_BORDER
        v.border = GRID_BORDER
        # 显式行高，避免COM渲染时自动行高不生效导致换行文字被截断
        ws0.row_dimensions[r].height = _est_lines(val) * 16 + 6
        r += 1
    else:
        ws0.row_dimensions[r].height = 8
        r += 1
ws0.column_dimensions['B'].width = 26
ws0.column_dimensions['C'].width = 100

# ---------- Sheet 2: 寄存器总览 ----------
ws1 = wb.create_sheet("寄存器总览")
headers1 = ["序号", "分类", "寄存器缩写\nShort Name", "英文全名\nLong Name", "中文名称",
            "偏移地址\nOffset", "读访问\nRead", "写访问\nWrite", "复位\nReset",
            "手册页\nPage", "功能说明（中文）", "字段明细状态"]
last_col1 = len(headers1) + 1  # B..M
setup_sheet(ws1, title="EVADC 寄存器总览 / Register Overview（共62个，按偏移地址升序）", last_col=last_col1)
for ci, h in enumerate(headers1, start=2):
    ws1.cell(row=4, column=ci, value=h)
style_header_row(ws1, row_num=4, col_start=2, col_end=last_col1)
for i, row in enumerate(OVERVIEW):
    rn = 5 + i
    ws1.cell(row=rn, column=2, value=i + 1)
    for ci, v in enumerate(row, start=3):
        ws1.cell(row=rn, column=ci, value=v)
    style_data_row(ws1, row_num=rn, col_start=2, col_end=last_col1, row_index=i)
    ws1.cell(row=rn, column=2).alignment = Alignment(horizontal='center', vertical='center')
end1 = 4 + len(OVERVIEW)
apply_grid(ws1, 4, end1, 2, last_col1, header_row=4)
note1 = ws1.cell(row=end1 + 2, column=2,
                 value="注：寄存器实际地址 = 组基址（产品相关，见数据手册附录）+ 寄存器偏移；x=组0-11，y=通道0-15，i=队列0-2/输入类0-1，FCx=快速比较通道0-7。来源：Table 269（手册32-151~154）。")
note1.font = font_caption()
ws1.freeze_panes = "E5"
ws1.auto_filter.ref = f"B4:{get_column_letter(last_col1)}{end1}"
auto_fit_columns(ws1, min_width=8, max_width=26, header_row=4, data_start_row=5)
# manual widths for long-text columns
for col, w in {'B': 6, 'C': 17, 'D': 13, 'E': 30, 'F': 24, 'G': 17, 'H': 9, 'I': 11, 'J': 15, 'K': 8, 'L': 52, 'M': 11}.items():
    ws1.column_dimensions[col].width = w
auto_fit_row_heights(ws1, header_row=4, data_start_row=5)

# ---------- Sheet 3: 字段明细 ----------
ws2 = wb.create_sheet("字段明细(Demo)")
headers2 = ["分类", "寄存器\nRegister", "寄存器英文全名", "字段名\nField", "位域\nBits", "类型\nType",
            "字段描述（英文）\nDescription (EN)", "字段描述（中文）\nDescription (CN)", "取值编码 / Value Coding（中英对照）"]
last_col2 = len(headers2) + 1  # B..J
setup_sheet(ws2, title="EVADC 寄存器字段明细（Demo：9个代表性寄存器）/ Field Details", last_col=last_col2)
for ci, h in enumerate(headers2, start=2):
    ws2.cell(row=4, column=ci, value=h)
style_header_row(ws2, row_num=4, col_start=2, col_end=last_col2)
for i, row in enumerate(F):
    rn = 5 + i
    for ci, v in enumerate(row, start=2):
        ws2.cell(row=rn, column=ci, value=v)
    style_data_row(ws2, row_num=rn, col_start=2, col_end=last_col2, row_index=i)
    for cc in (6, 7):  # bits, type centered
        ws2.cell(row=rn, column=cc).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
end2 = 4 + len(F)

# 同一寄存器连续行：B(分类)/C(寄存器)/D(英文全名) 纵向合并，居中
def merge_reg_cols():
    start_rn, cur_reg = 5, None
    for i, row in enumerate(F):
        rn = 5 + i
        reg = row[1]
        if reg != cur_reg:
            if cur_reg is not None and rn - 1 > start_rn:
                for col in (2, 3, 4):
                    ws2.merge_cells(start_row=start_rn, start_column=col, end_row=rn - 1, end_column=col)
                    ws2.cell(row=start_rn, column=col).alignment = Alignment(
                        horizontal='center', vertical='center', wrap_text=True)
            cur_reg, start_rn = reg, rn
    if cur_reg is not None and end2 > start_rn:
        for col in (2, 3, 4):
            ws2.merge_cells(start_row=start_rn, start_column=col, end_row=end2, end_column=col)
            ws2.cell(row=start_rn, column=col).alignment = Alignment(
                horizontal='center', vertical='center', wrap_text=True)

merge_reg_cols()
# 边框在合并之后应用，保证合并区域内部与边缘格线完整
apply_grid(ws2, 4, end2, 2, last_col2, header_row=4)

note2 = ws2.cell(row=end2 + 2, column=2,
                 value="注：字段类型 rw=读写，r=只读，w=只写（读0），rh=读/硬件写，rwh=软硬件均可写；\"0(保留)\"行为保留位。带写保护控制位（CPWC/XTWC等）的寄存器须先置写控制位才能修改对应字段。")
note2.font = font_caption()
ws2.freeze_panes = "E5"
ws2.auto_filter.ref = f"B4:{get_column_letter(last_col2)}{end2}"
auto_fit_columns(ws2, min_width=6, max_width=24, header_row=4, data_start_row=5)
for col, w in {'B': 17, 'C': 12, 'D': 26, 'E': 12, 'F': 8, 'G': 7, 'H': 48, 'I': 48, 'J': 55}.items():
    ws2.column_dimensions[col].width = w
auto_fit_row_heights(ws2, header_row=4, data_start_row=5)

wb.properties.creator = "Z.ai"
for attempt in range(4):
    name = OUT if attempt == 0 else OUT.replace(".xlsx", f"_v{attempt + 1}.xlsx")
    try:
        wb.save(name)
        OUT = name
        break
    except PermissionError:
        print(f"locked: {name}")
else:
    raise SystemExit("all output names locked - close the file in Excel and rerun")
print("saved:", OUT)
print("overview rows:", len(OVERVIEW), "field rows:", len(F))
