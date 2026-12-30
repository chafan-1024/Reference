# -*- coding: utf-8 -*-
"""Build FULL workbook: TC3xx EVADC registers bilingual summary + TC38x product appendix.
Sources: Part2 UM ch32 (register set), TC38x UM ch30 (product implementation).
"""
import sys, os, json, re
import unicodedata, math
from unicodedata import east_asian_width

XLSX_SKILL_DIR = r"C:\Users\DELL\.zcode\cli\plugins\cache\zcode-plugins-official\document-skills\0.1.4\skills\xlsx"
for sub in [XLSX_SKILL_DIR, os.path.join(XLSX_SKILL_DIR, "templates"), os.path.dirname(os.path.abspath(__file__))]:
    if sub not in sys.path:
        sys.path.insert(0, sub)

from base import *
from openpyxl import Workbook
from openpyxl.styles import Font, Alignment, Border, Side
from openpyxl.utils import get_column_letter

from evadc_trans_batch1 import CN1
from evadc_trans_batch2 import CN2
from evadc_trans_batch3 import CN3
from evadc_trans_batch4 import CN4
from bitmap_sheet import write_bitmap_sheet
import term_trans as TT
import re as _re
_CJK = _re.compile(r"[\u4e00-\u9fff]")

CN = {}
for _d in (CN1, CN2, CN3, CN4):
    CN.update(_d)

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)  # 数据/输出根目录（脚本目录上一级）
OUT = os.path.join(ROOT, "TC3xx_EVADC寄存器中英对照_完整版.xlsx")

_ILLEGAL = re.compile('[' + chr(0) + '-' + chr(8) + chr(11) + chr(12) + chr(14) + '-' + chr(31) + ']')

def clean(s):
    if isinstance(s, str):
        return _ILLEGAL.sub('', s)
    return s

# ---------- borders: bold grid per user request ----------
_MED = Side(style='medium', color='8C8C8C')
_DARK = Side(style='medium', color='595959')

def apply_grid(ws, row_start, row_end, col_start, col_end, header_row=None):
    for rr in range(row_start, row_end + 1):
        for cc in range(col_start, col_end + 1):
            left = _DARK if cc == col_start else _MED
            right = _DARK if cc == col_end else _MED
            top = _DARK if rr == row_start else _MED
            bottom = _DARK if (rr == row_end or (header_row and rr == header_row)) else _MED
            ws.cell(row=rr, column=cc).border = Border(left=left, right=right, top=top, bottom=bottom)

# ============================================================
# Register overview (62 registers, chapter order)
# ============================================================
AR = "Application Reset"
OVERVIEW = [
    ("系统内核寄存器", "CLC", "Clock Control Register", "时钟控制寄存器", "0000H", "U,SV", "SV,E,P", AR, "12", "控制模块时钟的开启/关闭及模块对睡眠信号的反应；建议模块禁用期间除CLC外不要访问其它寄存器", "每模块一份"),
    ("系统内核寄存器", "ID", "Module Identification Register", "模块标识寄存器", "0008H", "U,SV", "BE", "PowerOn Reset", "11", "存储模块类型与版本号等标识信息", "每模块一份"),
    ("系统内核寄存器", "OCS", "OCDS Control and Status Register", "OCDS控制与状态寄存器", "0028H", "U,SV", "SV,P,OEN", "见手册32-12", "12", "控制模块在调试挂起(suspend)模式下的行为", "每模块一份"),
    ("系统内核寄存器", "KRSTCLR", "Kernel Reset Status Clear Register", "内核复位状态清除寄存器", "002CH", "U,SV", "SV,E,P", AR, "17", "写1清除内核复位状态标志", "每模块一份"),
    ("系统内核寄存器", "KRST1", "Kernel Reset Register 1", "内核复位寄存器1", "0030H", "U,SV", "SV,E,P", AR, "16", "触发内核复位（第1级）并读取复位状态", "每模块一份"),
    ("系统内核寄存器", "KRST0", "Kernel Reset Register 0", "内核复位寄存器0", "0034H", "U,SV", "SV,E,P", AR, "16", "触发内核复位（第0级）并读取复位状态", "每模块一份"),
    ("系统内核寄存器", "ACCEN0", "Access Enable Register 0", "访问使能寄存器0", "003CH", "U,SV", "SV,SE", AR, "14", "控制其它总线主设备（按Master TAG ID）对模块内核地址的写访问权限", "每模块一份"),
    ("全局寄存器", "GLOBCFG", "Global Configuration Register", "全局配置寄存器", "0080H", "U,SV", "U,SV,P,M", AR, "19", "对所有转换器有效的全局配置：启动校准触发、模拟时钟生成方式、供电电压等级选择", "每模块一份"),
    ("全局寄存器", "ACCPROT0", "Access Protection Register 0", "访问保护寄存器0", "0088H", "U,SV", "SV,SE,P", AR, "21", "通道控制/初始化寄存器的按组写保护（主组/从组）", "每模块一份"),
    ("全局寄存器", "ACCPROT1", "Access Protection Register 1", "访问保护寄存器1", "008CH", "U,SV", "SV,SE,P", AR, "22", "服务请求/结果寄存器的按组写保护（主组/从组）", "每模块一份"),
    ("全局寄存器", "ACCPROT2", "Access Protection Register 2", "访问保护寄存器2", "0090H", "U,SV", "SV,SE,P", AR, "22", "快速比较通道/全局配置/EMUX/测试功能的写保护", "每模块一份"),
    ("全局寄存器", "GLOBICLASSi", "Input Class Register i, Global (i=0-1)", "全局输入类寄存器i", "00A0H+i*4", "U,SV", "U,SV,P", AR, "61", "定义全局输入类：标准/EMUX转换的采样时间、预充电、降噪转换模式、采样点扩展", "i=0-1"),
    ("全局寄存器", "GLOBBOUND", "Global Boundary Select Register", "全局边界选择寄存器", "00B8H", "U,SV", "U,SV,P", AR, "67", "定义限值检查(limit checking)用的全局边界值0/1", "每模块一份"),
    ("全局寄存器", "GLOBEFLAG", "Global Event Flag Register", "全局事件标志寄存器", "00E0H", "U,SV", "U,SV,P", AR, "140", "全局结果事件标志及其清除位", "每模块一份"),
    ("全局寄存器", "GLOBEVNP", "Global Event Node Pointer Register", "全局事件节点指针寄存器", "0140H", "U,SV", "U,SV,P", AR, "140", "将全局结果事件路由到共享服务请求线", "每模块一份"),
    ("全局寄存器", "GLOBTF", "Global Test Functions Register", "全局测试功能寄存器", "0160H", "U,SV", "U,SV,P,M", AR, "119", "转换器诊断与多路复用器/下拉诊断的通道、组选择及使能", "每模块一份"),
    ("全局寄存器", "GLOBTE", "Global Test Enable Register", "全局测试使能寄存器", "0164H", "U,SV", "U,SV,P,M", AR, "121", "按组使能测试功能（主组/从组）", "每模块一份"),
    ("全局寄存器", "GLOBRCR", "Global Result Control Register", "全局结果控制寄存器", "0280H", "U,SV", "U,SV,P", AR, "95", "配置全局结果寄存器GLOBRES的行为（数据缩减/等待读取/服务请求）", "每模块一份"),
    ("全局寄存器", "GLOBRES", "Global Result Register", "全局结果寄存器", "0300H", "U,SV", "U,SV,P", AR, "95", "存储路由到全局的结果（含组号/通道号/请求源/有效标志）", "每模块一份"),
    ("全局寄存器", "GLOBRESD", "Global Result Register, Debug", "全局结果寄存器（调试）", "0380H", "U,SV", "U,SV,P", AR, "96", "调试模式下读取结果且不清除VF标志", "每模块一份"),
    ("全局寄存器", "EMUXSEL", "External Multiplexer Interface Select Register", "外部多路复用器接口选择寄存器", "03F0H", "U,SV", "U,SV,P,M", AR, "128", "选择哪些组的EMUX控制信号路由到EMUX接口0/1", "每模块一份"),
    ("组级-通用配置", "GxTRCTR", "Trigger Control Register, Group x", "触发控制寄存器（组x）", "0410H+x*400H", "U,SV", "U,SV,P", AR, "49", "内部触发序列计数器、队列2活动/溢出状态、内部触发源选择（Q2扩展序列用）", "x=0-11"),
    ("组级-通用配置", "GxARBCFG", "Arbitration Config. Register, Group x", "仲裁配置寄存器（组x）", "0480H+x*400H", "U,SV", "U,SV,P,M", AR, "52", "模拟转换器上电/待机控制(ANONC)与状态(ANONS)、当前转换源/通道、校准/忙/采样状态", "x=0-11"),
    ("组级-通用配置", "GxARBPR", "Arbitration Priority Register, Group x", "仲裁优先级寄存器（组x）", "0484H+x*400H", "U,SV", "U,SV,P,M", AR, "53", "定义各请求源(0-2)的仲裁优先级与转换启动模式，仲裁源输入使能", "x=0-11"),
    ("组级-通用配置", "GxANCFG", "Analog Fct. Config. Register, Group x", "模拟功能配置寄存器（组x）", "0488H+x*400H", "U,SV", "U,SV,P", AR, "27", "组模拟部分配置：空闲/输入/基准预充电、校准采样时间、模拟时钟分频与同步延迟", "x=0-11"),
    ("组级-通用配置", "GxICLASSi", "Input Class Register i, Group x (i=0-1)", "输入类寄存器i（组x）", "04A0H+x*400H+i*4", "U,SV", "U,SV,P,M", AR, "60", "组特定输入类：标准/EMUX转换的采样时间、预充电、降噪转换模式、采样点扩展", "x=0-11, i=0-1"),
    ("组级-通用配置", "GxALIAS", "Alias Register, Group x", "别名寄存器（组x）", "04B0H+x*400H", "U,SV", "U,SV,P", AR, "64", "将CH0/CH1的转换请求重定向到其它通道号（别名功能），实现单输入多结果寄存器", "x=0-11"),
    ("组级-通用配置", "GxBOUND", "Boundary Select Register, Group x", "边界选择寄存器（组x）", "04B8H+x*400H", "U,SV", "U,SV,P,M", AR, "67", "定义组特定限值检查边界值0/1", "x=0-11"),
    ("组级-通用配置", "GxSYNCTR", "Synchronization Control Register, Group x", "同步控制寄存器（组x）", "04C0H+x*400H", "U,SV", "U,SV,P,M", AR, "110", "组间同步转换：主/从角色选择(STSEL)与就绪输入评估(EVALRi)", "x=0-11"),
    ("组级-通用配置", "GxEMUXCTR", "External Multiplexer Control Reg., Group x", "外部多路复用器控制寄存器（组x）", "05F0H+x*400H", "U,SV", "U,SV,P,M", AR, "126", "EMUX模式/编码/采样时间/通道选择方式及当前选择值", "x=0-11"),
    ("组级-通用配置", "GxEMUXCS", "Ext. Multiplexer Channel Select Reg., Group x", "外部多路复用器通道选择寄存器（组x）", "05F4H+x*400H", "U,SV", "U,SV,P,M", AR, "127", "定义发送到EMUX地址线上的通道号/通道使能位", "x=0-11"),
    ("组级-通用配置", "GxVFR", "Valid Flag Register, Group x", "有效标志寄存器（组x）", "05F8H+x*400H", "U,SV", "U,SV,P", AR, "97", "汇总显示组内各结果寄存器的VF有效标志（读清/写清）", "x=0-11"),
    ("组级-请求源/队列", "GxQCTRLi", "Queue i Source Contr. Register, Group x (i=0-2)", "队列i请求源控制寄存器（组x）", "0500H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "38", "队列请求源通用控制：外部触发/门控选择、源专属结果寄存器、定时器模式及写保护位", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxQMRi", "Queue i Mode Register, Group x (i=0-2)", "队列i模式寄存器（组x）", "0504H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "40", "队列运行模式：门控使能、外部触发使能、清队列/清有效位、软件触发、事件清除、重复禁止", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxQSRi", "Queue i Status Register, Group x (i=0-2)", "队列i状态寄存器（组x）", "0508H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "41", "队列状态：填充级/空标志、源事件标志EV、门控触发电平", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxQ0Ri", "Queue i Register 0, Group x (i=0-2)", "队列i寄存器0（组x）", "050CH+x*400H+i*20H", "U,SV", "U,SV,P", AR, "44", "队列第0级入口（只读）：当前请求的通道号及请求属性、有效标志V", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxQINRi", "Queue i Input Register, Group x (i=0-2)", "队列i输入寄存器（组x）", "0510H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "42", "队列输入请求（写）：通道号、补充(refill)、源中断、外部触发、诊断器件配置", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxQBURi", "Queue i Backup Register, Group x (i=0-2)", "队列i备份寄存器（组x）", "0514H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "46", "保存被中止转换的请求条目，用于重新触发（与RPTDIS配合）", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxREQTMi", "Queue i Requ. Timer Mode Reg., Group x (i=0-2)", "队列i请求定时器模式寄存器（组x）", "0518H+x*400H+i*20H", "U,SV", "U,SV,P", AR, "47", "请求定时器模式：序列模式、定时器设定值/关闭值、软件/外部触发启动", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxREQTSi", "Queue i Requ. Timer Status Reg., Group x (i=0-2)", "队列i请求定时器状态寄存器（组x）", "051CH+x*400H+i*20H", "U,SV", "U,SV,P", AR, "48", "序列定时器当前计数值", "x=0-11, i=0-2"),
    ("组级-请求源/队列", "GxSRACT", "Service Request Software Activation Trigger, Group x", "服务请求软件激活触发寄存器（组x）", "05C8H+x*400H", "U,SV", "U,SV,P,M", AR, "142", "通过软件激活组内服务请求节点/共享服务请求节点", "x=0-11"),
    ("组级-事件与中断", "GxCEFLAG", "Channel Event Flag Register, Group x", "通道事件标志寄存器（组x）", "0580H+x*400H", "U,SV", "U,SV,P,M", AR, "133", "各通道事件（限值检查结果越界等）标志", "x=0-11, y=0-7/0-15"),
    ("组级-事件与中断", "GxREFLAG", "Result Event Flag Register, Group x", "结果事件标志寄存器（组x）", "0584H+x*400H", "U,SV", "U,SV,P,M", AR, "137", "各结果寄存器的结果事件标志（新结果存入）", "x=0-11, y=0-15"),
    ("组级-事件与中断", "GxSEFLAG", "Source Event Flag Register, Group x", "源事件标志寄存器（组x）", "0588H+x*400H", "U,SV", "U,SV,P,M", AR, "131", "队列0-2等请求源的源事件标志", "x=0-11, i=0-2"),
    ("组级-事件与中断", "GxCEFCLR", "Channel Event Flag Clear Register, Group x", "通道事件标志清除寄存器（组x）", "0590H+x*400H", "U,SV", "U,SV,P", AR, "134", "写1清除对应的通道事件标志", "x=0-11, y=0-7/0-15"),
    ("组级-事件与中断", "GxREFCLR", "Result Event Flag Clear Register, Group x", "结果事件标志清除寄存器（组x）", "0594H+x*400H", "U,SV", "U,SV,P", AR, "137", "写1清除对应的结果事件标志", "x=0-11, y=0-15"),
    ("组级-事件与中断", "GxSEFCLR", "Source Event Flag Clear Reg., Group x", "源事件标志清除寄存器（组x）", "0598H+x*400H", "U,SV", "U,SV,P", AR, "131", "写1清除对应的源事件标志", "x=0-11, i=0-2"),
    ("组级-事件与中断", "GxCEVNP0", "Channel Event Node Pointer Reg. 0, Group x", "通道事件节点指针寄存器0（组x）", "05A0H+x*400H", "U,SV", "U,SV,P,M", AR, "135", "通道事件0-7的路由：组内服务请求线0-3或共享服务请求线0-3", "x=0-11"),
    ("组级-事件与中断", "GxCEVNP1", "Channel Event Node Pointer Reg. 1, Group x", "通道事件节点指针寄存器1（组x）", "05A4H+x*400H", "U,SV", "U,SV,P,M", AR, "135", "通道事件8-15的路由（从组）", "x=0-11"),
    ("组级-事件与中断", "GxREVNP0", "Result Event Node Pointer Reg. 0, Group x", "结果事件节点指针寄存器0（组x）", "05B0H+x*400H", "U,SV", "U,SV,P,M", AR, "138", "结果事件0-7的路由", "x=0-11"),
    ("组级-事件与中断", "GxREVNP1", "Result Event Node Pointer Reg. 1, Group x", "结果事件节点指针寄存器1（组x）", "05B4H+x*400H", "U,SV", "U,SV,P,M", AR, "138", "结果事件8-15的路由（从组）", "x=0-11"),
    ("组级-事件与中断", "GxSEVNP", "Source Event Node Pointer Reg., Group x", "源事件节点指针寄存器（组x）", "05C0H+x*400H", "U,SV", "U,SV,P,M", AR, "132", "源事件0-2的路由", "x=0-11"),
    ("组级-通道与结果", "GxCHCTRy", "Group x, Channel y Control Register (y=0-15)", "组x通道y控制寄存器", "0600H+x*400H+y*4", "U,SV", "U,SV,P,M", AR, "58", "通道参数配置：输入类选择、上下边界选择、通道事件模式、同步请求、基准选择、结果寄存器目标、断线检测", "x=0-11, y=0-15"),
    ("组级-通道与结果", "GxRCRy", "Group x Result Control Register y (y=0-15)", "组x结果控制寄存器y", "0680H+x*400H+y*4", "U,SV", "U,SV,P", AR, "90", "结果寄存器y行为：数据缩减/滤波/差分模式、FIFO模式、等待读取模式、服务请求使能", "x=0-11, y=0-15"),
    ("组级-通道与结果", "GxRESy", "Group x Result Register y (y=0-15)", "组x结果寄存器y", "0700H+x*400H+y*4", "U,SV", "U,SV,P,M", AR, "91", "存储最近一次转换结果及通道号/请求源/EMUX设置/有效标志VF等附加信息", "x=0-11, y=0-15"),
    ("组级-通道与结果", "GxRESDy", "Group x Result Reg. y, Debug (y=0-15)", "组x结果寄存器y（调试）", "0780H+x*400H+y*4", "U,SV", "U,SV,P", AR, "93", "调试模式下读取结果且不清除VF标志", "x=0-11, y=0-15"),
    ("快速比较通道寄存器", "FCxFCCTRL", "Fast Compare Control Register, FC Channel x (x=0-7)", "快速比较控制寄存器（FC通道x）", "3400H+x*100H", "U,SV", "U,SV,P,M", AR, "74", "FC通道控制：外部触发/门控选择与模式、采样时间、预充电、模拟时钟分频、被比较通道号", "x=0-7"),
    ("快速比较通道寄存器", "FCxFCM", "Fast Compare Mode Register, FC Channel x (x=0-7)", "快速比较模式寄存器（FC通道x）", "3404H+x*100H", "U,SV", "U,SV,P,M", AR, "76", "FC运行模式：比较/斜坡启停条件、模拟上电、触发间隔、基准值来源与更新方式", "x=0-7"),
    ("快速比较通道寄存器", "FCxFCRAMP0", "Fast Compare Ramp Register 0, FC Channel x (x=0-7)", "快速比较斜坡寄存器0（FC通道x）", "3408H+x*100H", "U,SV", "U,SV,P,M", AR, "79", "斜坡比较值A（初值/交替值）与斜坡步宽", "x=0-7"),
    ("快速比较通道寄存器", "FCxFCRAMP1", "Fast Compare Ramp Register 1, FC Channel x (x=0-7)", "快速比较斜坡寄存器1（FC通道x）", "340CH+x*100H", "U,SV", "U,SV,P,M", AR, "80", "斜坡比较值B（斜坡停止电平/交替值）", "x=0-7"),
    ("快速比较通道寄存器", "FCxFCBFL", "Boundary Flag Register, FC Channel x (x=0-7)", "边界标志寄存器（FC通道x）", "3420H+x*100H", "U,SV", "U,SV,P,M", AR, "84", "边界标志状态/激活/反相/软件控制、比较结果FCR及其有效标志VF", "x=0-7"),
    ("快速比较通道寄存器", "FCxFCHYST", "Fast Comp. Hysteresis Register, FC Channel x (x=0-7)", "快速比较滞回寄存器（FC通道x）", "3424H+x*100H", "U,SV", "U,SV,P,M", AR, "81", "比较器滞回窗口：上/下增量值，抑制边界抖动", "x=0-7"),
]

# ============================================================
# Load parsed fields + translations, apply EN fixes
# ============================================================
rows = json.load(open(os.path.join(ROOT, 'evadc_fields_flat.json'), encoding='utf-8'))

EN_FIX = {
    ('ACCEN0', 'ENx (x=0-31)'): 'Access Enable for Master TAG ID x. This bit enables write access to the module kernel addresses for transactions with the Master TAG ID x.',
    ('GxVFR', 'VFy (y=0-15)'): 'Valid Flag of Result Register y. Indicates a new result in bitfield RESULT.',
}
CODING_FIX = {
    ('GLOBRCR', 'WFR'): ['0B Overwrite mode', '1B Wait-for-read mode enabled for this register'],
    ('FCxFCCTRL', 'RPE'): ['0B No reference precharge\nOnly use VAREF/VAGND for the conversion.',
                           '1B Precharge enabled\nUse VDDM/VSSM for precharging and VAREF/VAGND for the final adjustment during a conversion. Precharge the reference input for 1 clock phase.'],
    ('GxANCFG', 'ACSD'): ['000B 0, no delay', '001B 1 clock cycle delay', '010B 2 clock cycles delay', '…', '111B 7 clock cycles delay'],
    ('GxEMUXCTR', 'EMUXMODE'): ['000B Software control (no hardware action)', '001B Steady mode (use EMUXSET value)',
                                '010B Single-step mode', '011B Sequence mode', '100B Block mode'],
}

fields = []
for r in rows:
    reg, f = r['reg'], r['field']
    desc_en, coding_en = r['desc_en'], list(r['coding_en'])
    key = (reg, f)
    if key in EN_FIX:
        desc_en = EN_FIX[key]
    if key in CODING_FIX:
        coding_en = CODING_FIX[key]
    cn = CN.get((reg, f))
    if cn is None:
        raise SystemExit('missing CN: %s.%s' % (reg, f))
    desc_cn, coding_cn = cn[0], (cn[1] if len(cn) > 1 else '') or ''
    if TT.desc_needs_fix_smart(desc_cn, desc_en):
        desc_cn = TT.trans_desc(desc_en)
    if coding_en and (TT.code_needs_fix_smart(coding_cn, r['coding_en']) or not str(coding_cn or '').strip()):
        coding_cn = TT.trans_coding('\n'.join(coding_en))
    if TT.garbage_words(desc_cn):
        desc_cn = TT.patch_mixed_cn(desc_cn)
    if TT.garbage_words(coding_cn):
        coding_cn = TT.patch_mixed_cn(coding_cn)
    fields.append(dict(reg=reg, field=f, bits=r['bits'], type=r['type'],
                       desc_en=desc_en, desc_cn=desc_cn,
                       coding_en='\n'.join(coding_en), coding_cn=coding_cn))

# ---------- 来源：手册小节 + 页码 ----------
raw_regs = json.load(open(os.path.join(ROOT, 'evadc_registers_raw.json'), encoding='utf-8'))
reg_page = {rg['name']: rg['page'] for rg in raw_regs}

# (起始PDF页, 小节) —— Part2 第32章小节书签
_SEC = [
    (1116, '32'), (1124, '32.3'), (1126, '32.3.3'), (1127, '32.3.4'), (1133, '32.3.5'),
    (1136, '32.3.6'), (1139, '32.4'), (1144, '32.5'), (1153, '32.5.4'), (1166, '32.6'),
    (1167, '32.6.1'), (1172, '32.7'), (1173, '32.7.1'), (1179, '32.7.2'), (1181, '32.7.3'),
    (1184, '32.8'), (1189, '32.8.2'), (1196, '32.8.3'), (1197, '32.8.4'), (1201, '32.9'),
    (1204, '32.10'), (1204, '32.10.1'), (1213, '32.10.2'), (1216, '32.10.5'),
    (1223, '32.11'), (1223, '32.11.1'), (1229, '32.12'), (1234, '32.12.6'), (1239, '32.13'),
    (1244, '32.14'), (1246, '32.14.1'), (1248, '32.14.2'), (1252, '32.14.3'),
    (1255, '32.14.4'), (1257, '32.14.5'),
]

def reg_src(name):
    pg = reg_page.get(name)
    if pg is None:
        return ''
    sec = '32'
    for start, sc in _SEC:
        if pg >= start:
            sec = sc
    return 'Part2 UM SS%s, P32-%d' % (sec, pg - 1115)

REG_SRC = {o[1]: reg_src(o[1]) for o in OVERVIEW}

ov_order = [o[1] for o in OVERVIEW]
ov_meta = {o[1]: o for o in OVERVIEW}
fields.sort(key=lambda r: ov_order.index(r['reg']))

# ============================================================
# TC38x tables
# ============================================================
T311 = [
    ('主组 (Primary Groups)', 'G0', 'CH0…CH7', 'Primary', 'C0', 'VAREF2, VAGND2'),
    ('主组 (Primary Groups)', 'G1', 'CH0…CH7', 'Primary', 'C1', 'VAREF2, VAGND2'),
    ('主组 (Primary Groups)', 'G2', 'CH0…CH7', 'Primary', 'C0', 'VAREF2, VAGND2'),
    ('主组 (Primary Groups)', 'G3', 'CH0…CH7', 'Primary', 'C1', 'VAREF2, VAGND2'),
    ('主组 (Primary Groups)', 'G4', 'CH0…CH7', 'Primary', 'C0', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('主组 (Primary Groups)', 'G5', 'CH0…CH7', 'Primary', 'C1', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('主组 (Primary Groups)', 'G6', 'CH0…CH7', 'Primary', 'C0', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('主组 (Primary Groups)', 'G7', 'CH0…CH7', 'Primary', 'C1', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('从组 (Secondary Groups)', 'G8', 'CH0…CH15', 'Secondary', 'C0', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('从组 (Secondary Groups)', 'G9', 'CH0…CH15', 'Secondary', 'C1', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('从组 (Secondary Groups)', 'G10', 'CH0…CH15', 'Secondary', 'C0', 'VAREF2, VAGND2'),
    ('从组 (Secondary Groups)', 'G11', 'CH0…CH15', 'Secondary', 'C1', 'VAREF2, VAGND2'),
    ('快速比较通道 (Fast Compare)', 'FC0', 'CH0', 'FastCompare', 'C0', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('快速比较通道 (Fast Compare)', 'FC1', 'CH0', 'FastCompare', 'C1', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('快速比较通道 (Fast Compare)', 'FC2', 'CH0', 'FastCompare', 'C0', 'VAREF2/VAREF3, VAGND2/VAGND3'),
    ('快速比较通道 (Fast Compare)', 'FC3', 'CH0', 'FastCompare', 'C1', 'VAREF2/VAREF3, VAGND2/VAGND3'),
]
T312 = [
    ('G0 (主)', 'A', 'G0', 'G1', 'G2', 'G3'), ('G1 (主)', 'A', 'G1', 'G0', 'G2', 'G3'),
    ('G2 (主)', 'A', 'G2', 'G0', 'G1', 'G3'), ('G3 (主)', 'A', 'G3', 'G0', 'G1', 'G2'),
    ('G4 (主)', 'B', 'G4', 'G5', 'G6', 'G7'), ('G5 (主)', 'B', 'G5', 'G4', 'G6', 'G7'),
    ('G6 (主)', 'B', 'G6', 'G4', 'G5', 'G7'), ('G7 (主)', 'B', 'G7', 'G4', 'G5', 'G6'),
    ('G8 (从)', 'C', 'G8', 'G9', 'G10', 'G11'), ('G9 (从)', 'C', 'G9', 'G8', 'G10', 'G11'),
    ('G10 (从)', 'C', 'G10', 'G8', 'G9', 'G11'), ('G11 (从)', 'C', 'G11', 'G8', 'G9', 'G10'),
]
T313 = [('G0 (主)', 'FC0CH0'), ('G1 (主)', 'FC1CH0'), ('G2 (主)', 'FC2CH0'), ('G3 (主)', 'FC3CH0')]
T314 = [('可用主组数量', '8'), ('可用从组数量', '4'), ('可用快速比较通道数量', '4'),
        ('FPI 基地址', 'F002 0000H'), ('FPI 地址空间', '4000H')]

t316 = json.load(open(os.path.join(ROOT, 'tc38x_analog_conn.json'), encoding='utf-8'))
t317 = json.load(open(os.path.join(ROOT, 'tc38x_digital_conn.json'), encoding='utf-8'))

SEC_KEEP = re.compile(r'^(Analog Inputs for|Reference Inputs|Common Input Signals|Gate Inputs for|Trigger Inputs for|Trigger/Gate Inputs for|Global Signals and Service|System-Internal)')

def reattach_wrapped_sections(rows):
    """PDF 表格首列断行被误标为 section 行：把其内容并回上一数据行首列。"""
    out = []
    for r in rows:
        if r['sec'] and not SEC_KEEP.match(r['cells'][0]):
            if out and not out[-1]['sec']:
                out[-1]['cells'][0] += ' ' + (r['cells'][0] or '').strip()
            continue
        out.append(r)
    return out

t316 = reattach_wrapped_sections(t316)
t316 = [r for r in t316 if (not r['sec'] and any(r['cells'])) or (r['sec'] and SEC_KEEP.match(r['cells'][0]))]
t317 = reattach_wrapped_sections(t317)
t317 = [r for r in t317 if (not r['sec'] and any(r['cells'])) or (r['sec'] and SEC_KEEP.match(r['cells'][0]))]

def merge_wrapped(rows):
    """合并断行：A) 首列有内容其余全空 -> 并入上一行首列; B) 首列空其它列有内容 -> 并入上一行对应列。"""
    out = []
    for r in rows:
        if r['sec']:
            out.append(r)
            continue
        c = list(r['cells'])
        if c[0] and all(not x for x in c[1:]):
            if out and not out[-1]['sec']:
                out[-1]['cells'][0] += ' ' + c[0]
            continue
        if not c[0] and any(x for x in c[1:]):
            if out and not out[-1]['sec']:
                p = out[-1]['cells']
                if len(p) == len(c):
                    for i in range(len(c)):
                        if c[i]:
                            p[i] = (p[i] + ' ' + c[i]).strip() if p[i] else c[i]
                    continue
        out.append(dict(r, cells=list(c)))
    for r in out:
        if not r['sec'] and r['cells'][0] and 'G10CH15' in r['cells'][0]:
            r['cells'][0] = 'G10CH15'
            if 'VEDSADC' not in r['cells'][1]:
                r['cells'][1] = (r['cells'][1] + ' VEDSADC').strip()
    return out

def fill_merged_desc(rows):
    """数字表：PDF 合并单元格造成 EMUX01/02 等行说明为空——继承同组上一行说明。"""
    out = [dict(r, cells=list(r['cells'])) for r in rows]
    for i, r in enumerate(out):
        c = r['cells']
        if not r['sec'] and len(c) >= 4 and c[1] in ('I', 'O') and not c[3] and i > 0:
            p = out[i - 1]['cells']
            base = lambda s: re.sub(r'\d+$', '', s or '')
            if base(p[0]) == base(c[0]) and p[3]:
                c[3] = p[3].replace('（同上）', '') + '（同上）'
    return out

def fold_known_wraps(rows, desc_idx):
    """合并已知的描述断行对，并全局删除残行。"""
    WRAPS = [
        ('- common reference signal, available to all',
         '- common reference signal, available to all converters, used for production testing, can be fed to the converters through pin AN11',
         'converters, used for production testing'),
        ('- module test signal, comparator supply',
         '- module test signal, comparator supply voltage VDDK',
         'voltage VDDK'),
        ('Alternate trigger buses for additional trace signals',
         'Alternate trigger buses for additional trace signals indicating the input signal sample phase (see OCS)',
         'indicating the input signal sample phase'),
    ]
    out = []
    for r in rows:
        if r['sec']:
            out.append(r)
            continue
        c3 = r['cells'][desc_idx] if len(r['cells']) > desc_idx else ''
        hit = False
        for head, full, nxt in WRAPS:
            if c3 and c3.strip().startswith(head[:20]):
                r['cells'][desc_idx] = full
                hit = True
                break
        out.append(r)
    tail_marks = [n for (_, _, n) in WRAPS]
    out = [r for r in out if r['sec'] or not any(
        (c or '').startswith(t) for c in r['cells'] for t in tail_marks)]
    return out

t316 = fold_known_wraps(merge_wrapped(t316), 2)
t317 = fold_known_wraps(fill_merged_desc(merge_wrapped(t317)), 3)

_CN_RULES = [
    (r'^GTM ADC trigger (\d+)$', 'GTM ADC 触发 \\1'),
    (r'^CCU6061 trigger output (\d+)$', 'CCU60/61 触发输出 \\1'),
    (r'^CCU60 service request output (\d+)$', 'CCU60 服务请求输出 \\1'),
    (r'^CCU61 service request output (\d+)$', 'CCU61 服务请求输出 \\1'),
    (r'^HSPDM chirp trigger$', 'HSPDM 啁啾触发'),
    (r'^Gating input ([A-O]), group x$', '门控输入 \\1（组 x）'),
    (r'^Trigger input ([A-P]), group x$', '触发输入 \\1（组 x）'),
    (r'^Trigger input ([A-P])$', '触发输入 \\1'),
    (r'^ERU pattern detection output (y|\d+)( \(y = 0 - 7\))?$', 'ERU 模式检测输出 \\1\\2'),
    (r'^ERU interrupt output (y|\d+)( \(y = 0 - 7\))?$', 'ERU 中断输出 \\1\\2'),
    (r'^Service request (\d+), group x$', '服务请求 \\1（组 x）'),
    (r'^Service request (\d+), common group (\d+)$', '服务请求 \\1（公共组 \\2）'),
    (r'^Service request (\d+) of group x$', '组 x 的服务请求 \\1'),
    (r'^Service request (\d+) of FC channel z$', 'FC 通道 z 的服务请求 \\1'),
    (r'^Service request (\d+) of common block (\d+)$', '公共块 \\2 的服务请求 \\1'),
    (r'^Selected gating signal of the respective source$', '相应请求源选定的门控信号'),
    (r'^Selected trigger signal of the respective source$', '相应请求源选定的触发信号'),
    (r'^Extend inputs to the selected internal trigger source \(see GxTRCTR\)$', '将输入扩展到选定的内部触发源（见 GxTRCTR）'),
    (r'^Extend triggers to selected gating input of the respective source$', '将触发扩展到相应请求源选定的门控输入'),
    (r'^Result values written to RES15$', '写入 RES15 的结果值'),
    (r'^Write signal for GxDATA$', 'GxDATA 的写信号'),
    (r'^Control of external analog multiplexer interface (\d+)$', '外部模拟多路复用器接口 \\1 的控制'),
    (r'^Common boundary flag output (\d+)$', '公共边界标志输出 \\1'),
    (r'^Boundary flag output of FC channel (\d+)$', 'FC 通道 \\1 的边界标志输出'),
    (r'^Boundary flag level of FC channel (\d+)$', 'FC 通道 \\1 的边界标志电平'),
    (r'^Boundary flag \(FC channel (\d+)\) source select$', '边界标志（FC 通道 \\1）源选择'),
    (r'^Boundary flag \(FC channel (\d+)\) alternate data$', '边界标志（FC 通道 \\1）交替数据'),
    (r'^Synchronization signal for analog clocks$', '模拟时钟的同步信号'),
    (r'^Alternate trigger buses for additional trace signals indicating the input signal sample phase \(see OCS\)$',
     '备用触发总线：用于指示输入信号采样相位的附加跟踪信号（见 OCS）'),
    (r'^-?common reference signal, available to all converters, used for production testing, can be fed to the converters through pin AN11$',
     '公共基准信号：所有转换器可用，用于生产测试，可经引脚 AN11 馈入'),
    (r'^-?module test signal, comparator supply voltage VDDK$', '模块测试信号，比较器供电电压 VDDK'),
    (r'^-?negative reference voltage$', '负基准电压'),
    (r'^-?positive reference voltage$', '正基准电压'),
    (r'^-?Selected supervision signal from the EDSADC$', '来自 EDSADC 的选定监控信号'),
    (r'^GTM ADCz trigger (\d+)$', 'GTM ADCz 触发 \\1'),
    (r'^GTM ADC(\d+) trigger (\d+)$', 'GTM ADC\\1 触发 \\2'),
]

def cn_desc(text):
    t = re.sub(r'(\d)of', lambda m: m.group(1) + ' of', text.strip())
    same = ''
    if '（同上）' in t:
        same = '（同上）'
        t = t.replace('（同上）', '').strip()
    code_prefix = ''
    m = re.match(r'^(\[[0-9A-F]{4}B\])\s+(.*)$', t)
    if m:
        code_prefix = m.group(1) + ' '
        t = m.group(2).strip()
    out = None
    m = re.match(r'^(.+) analog input channel (\d+) of group (\d+)$', t)
    if m:
        ov, ch, grp = m.group(1), m.group(2), m.group(3)
        ov_txt = ('（复用：%s）' % ov) if ov != '-' else ''
        out = '组%s的模拟输入通道%s%s' % (grp, ch, ov_txt)
    elif 'analog input channel of FC channel' in t:
        fc_no = re.search(r'analog input channel of FC channel (\d+)', t).group(1)
        ov = re.match(r'^([^ ]+(?: \([^)]*\))?(?:/\w+)?) analog', t)
        ov_txt = ('（复用：%s）' % ov.group(1)) if ov else ''
        out = 'FC 通道 %s 的模拟输入通道%s' % (fc_no, ov_txt)
    else:
        for pat, rep in _CN_RULES:
            if re.match(pat, t):
                if '\\1' in rep or '\\2' in rep:
                    out = re.sub(pat, rep, t, count=1)
                else:
                    out = rep
                break
        if out is None:
            out = t
    return code_prefix + out + same

SECTION_CN = {
    'Reference Inputs': '基准输入',
    'Common Input Signals': '公共输入信号（x = 0-7, 8-11, z = 0-3）',
}
_GRP_KIND = {'Primary': '主组', 'Secondary': '从组', 'Fast Compare Channels': '快速比较通道'}

def sec_cn(s):
    m = re.match(r'^Analog Inputs for Group (\d+) \((\w+ ?\w*)\)$', s)
    if m:
        kind = _GRP_KIND.get(m.group(2), m.group(2))
        return '组 %s（%s）的模拟输入' % (m.group(1), kind)
    m = re.match(r'^Analog Inputs for (.+)$', s)
    if m:
        tail = {'Fast Compare Channels': '快速比较通道'}.get(m.group(1), m.group(1))
        return '%s 的模拟输入' % tail
    if re.match(r'^Gate Inputs for ', s):
        return '主/从组的门控输入（x = 0-7, 8-11；输入线经位域 GTSEL 选择）'
    if re.match(r'^Trigger Inputs for ', s):
        return '主/从组的触发输入（x = 0-7, 8-11；输入线经位域 XTSEL 选择）'
    if re.match(r'^Trigger/Gate Inputs for ', s):
        return '快速比较通道的触发/门控输入（z = 0-3；输入线经位域 XTSEL 选择）'
    if re.match(r'^Global Signals and Service Request ', s):
        return '全局信号与服务请求线（主/从组：x = 0-7, 8-11；FC 通道：z = 0-3）'
    if re.match(r'^System-Internal Connections ', s):
        return '系统内部连接（x = 0-7, 8-11）'
    return SECTION_CN.get(s, s)

# ============================================================
# Row height estimation (generous, no clipping)
# ============================================================
def fit_heights(ws, data_start=5, base=17.0, pad=14.0, min_h=22.0):
    """按列宽+字符宽度估算每个单元格的换行行数，写入足够行高（宁高勿裁）。"""
    widths = {}
    for col in range(1, ws.max_column + 1):
        letter = get_column_letter(col)
        dim = ws.column_dimensions.get(letter)
        widths[col] = dim.width if dim and dim.width else 9

    def ch_w(ch):
        if east_asian_width(ch) in 'WF':
            return 1.9
        if ch.isupper() or ch == '_':
            return 1.3
        if ch.isdigit():
            return 1.2
        if ch in ' ,.;:)("':
            return 0.7
        return 1.05

    for r in range(data_start, ws.max_row + 1):
        max_lines = 1
        for c in range(2, ws.max_column + 1):
            v = ws.cell(row=r, column=c).value
            if not isinstance(v, str):
                continue
            cap = max(4.0, widths.get(c, 9) / 1.35)
            lines = 0
            for seg in v.split('\n'):
                wsum = sum(ch_w(ch) for ch in seg)
                lines += max(1, math.ceil(wsum / cap))
            max_lines = max(max_lines, lines)
        ws.row_dimensions[r].height = max(min_h, max_lines * base + pad)

# ============================================================
# Build workbook
# ============================================================
wb = Workbook()

# ---------- Sheet 1: 说明 ----------
ws0 = wb.active
ws0.title = "说明"
setup_sheet(ws0, title="TC3xx EVADC 寄存器中英对照总结（完整版）", last_col=3)
readme_rows = [
    ("SEC", "数据来源 / Sources", ""),
    ("KV", "PDF① Part2 UM（寄存器定义）", "文件：Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf —— 第32章 EVADC（EVADC V3.0.5，UM V2.0.0，2021-02）。Sheet\"寄存器总览\"与\"字段明细\"的全部数据出自此PDF"),
    ("KV", "PDF① 数据出处", "寄存器总表 Table 269 \"Register Overview - EVADC\"（手册32-151~154页），共62个寄存器模板"),
    ("KV", "PDF② TC38x UM（产品实现）", "文件：Infineon-AURIX_TC38x-UserManual-v02_00-EN.pdf —— 第30章 EVADC 产品实现信息（组配置/同步组/引脚连接/基地址）。Sheet\"TC38x实现配置\"\"TC38x模拟连接\"\"TC38x数字连接\"的全部数据出自此PDF；该PDF的寄存器功能描述指向PDF①，故寄存器本体以PDF①为准"),
    ("KV", "页码说明", "PDF①：章节内页码 32-x 对应PDF页 = 1115 + x；PDF②：章节内页码 30-x 对应PDF页 = 855 + x"),
    ("KV", "来源列说明", "总览/字段明细的\"来源\"列（标注PDF①）格式为 Part2 UM SS<小节>, P32-<页>，如 Part2 UM SS32.6.1, P32-52 = PDF①第32.6.1节、章节页32-52；TC38x各表的\"手册页\"列（标注PDF②）为其30-x章节页码"),
    ("BLANK", "", ""),
    ("SEC", "工作簿结构 / Structure", ""),
    ("KV", "Sheet2 寄存器总览", "全部62个EVADC寄存器模板：分类、中英文名称、偏移地址公式、读写访问模式、复位类型、手册页码、中文功能说明、实例范围"),
    ("KV", "Sheet3 字段明细", "全部266个功能字段的位域定义（英文原文+中文翻译+取值编码中英对照）；保留位（54处）无功能定义，仅在Sheet2注明，未单列"),
    ("KV", "Sheet4 寄存器位图", "62个寄存器的32位位图：每行一个寄存器，32列对应位31→0，单元格竖排显示字段名+访问类型，灰色=保留位；参数化位域已按实例展开"),
    ("KV", "Sheet4 TC38x实现配置", "TC38x特有的组/通道配置（Table 311）、同步组划分（Table 312）、快速比较硬件连接（Table 313）、地址空间（Table 314/315，PDF②手册30-2~30-3页）"),
    ("KV", "Sheet5 TC38x模拟连接", "TC38x全部模拟输入通道与引脚的连接关系（Table 316），含AltRef/MD/PDD/FixRef标记与复用(Overlay)关系"),
    ("KV", "Sheet6 TC38x数字连接", "TC38x触发/门控输入、全局信号、服务请求线的连接关系（Table 317），即XTSEL/GTSEL编码的实际含义"),
    ("BLANK", "", ""),
    ("SEC", "实例公式说明 / Instance Formulas", ""),
    ("KV", "x = 组号 0-11", "Gx寄存器每组一份，实际地址 = 组基址 + 偏移；偏移公式中的 x*400H 为组间距"),
    ("KV", "y = 通道号 0-15", "通道/结果类寄存器每通道一份，偏移公式中的 y*4 为通道间距（TC38x：主组G0-G7仅y=0-7）"),
    ("KV", "i = 队列号 0-2 / 输入类号 0-1", "队列类寄存器每队列一份（偏移 + i*20H），输入类寄存器每类一份（偏移 + i*4）"),
    ("KV", "FCx = 快速比较通道 0-7", "快速比较寄存器每FC通道一份（偏移公式中的 x*100H）；TC38x 仅使用 FC0-FC3"),
    ("BLANK", "", ""),
    ("SEC", "访问模式与字段类型缩写 / Abbreviations", ""),
    ("KV", "读/写访问", "U=用户(非特权)模式，SV=特权(Supervisor)模式，P=保护模式，M=可用ACCPROTn附加写保护，E/SE/BE=ENDINIT/Safety/Boot ENDINIT保护，OEN=OCDS使能"),
    ("KV", "字段类型", "rw=读写，r=只读，w=只写（读为0），rh=读/硬件写（软件只读，硬件更新），rwh=软件与硬件均可写"),
    ("KV", "复位类型", "Application Reset=应用复位有效；PowerOn Reset=上电复位有效"),
    ("BLANK", "", ""),
    ("SEC", "使用提示 / Notes", ""),
    ("KV", "带写保护控制位的寄存器", "GLOBCFG(CPWC)、GxQCTRLi(XTWC/GTWC/TMWC)、FCxFCCTRL(CPWC/XTWC)、FCxFCM(FCMWC)、FCxFCRAMP0(FSWC)、GxEMUXCTR(EMXWC)、GLOBTF(CDWC/MDWC)等须先置写控制位才能修改对应字段"),
    ("KV", "通道数差异", "TC38x主组G0-G7各8通道(y=0-7)，从组G8-G11各16通道(y=0-15)；Fast Compare实际使用FC0-FC3"),
    ("KV", "翻译说明", "中文为便于理解的翻译，如有歧义以Infineon英文原文为准；取值编码列保留原始编码（如00B/1H）便于对照寄存器值"),
]
r = 4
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
        ws0.cell(row=r, column=2).border = Border(left=_DARK, right=_MED, top=_MED, bottom=_MED)
        v.border = Border(left=_MED, right=_DARK, top=_MED, bottom=_MED)
        ws0.row_dimensions[r].height = _est_lines(val) * 16 + 6
        r += 1
    else:
        ws0.row_dimensions[r].height = 8
        r += 1
ws0.column_dimensions['B'].width = 26
ws0.column_dimensions['C'].width = 100

# ---------- generic table writer ----------
def write_table(ws, title, headers, data_rows, widths, center_cols=(), merge_first3=False):
    n = len(headers)
    last_col = n + 1
    setup_sheet(ws, title=title, last_col=last_col)
    for ci, h in enumerate(headers, start=2):
        ws.cell(row=4, column=ci, value=h)
    style_header_row(ws, row_num=4, col_start=2, col_end=last_col)
    for i, row in enumerate(data_rows):
        rn = 5 + i
        for ci, v in enumerate(row, start=2):
            ws.cell(row=rn, column=ci, value=v)
        style_data_row(ws, row_num=rn, col_start=2, col_end=last_col, row_index=i)
        for cc in center_cols:
            ws.cell(row=rn, column=cc).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
    end = 4 + len(data_rows)
    if merge_first3:
        start_rn, cur_key = 5, None
        for i, row in enumerate(data_rows):
            rn = 5 + i
            k = row[1]
            if k != cur_key:
                if cur_key is not None and rn - 1 > start_rn:
                    for col in (2, 3, 4):
                        ws.merge_cells(start_row=start_rn, start_column=col, end_row=rn - 1, end_column=col)
                        ws.cell(row=start_rn, column=col).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
                cur_key, start_rn = k, rn
        if cur_key is not None and end > start_rn:
            for col in (2, 3, 4):
                ws.merge_cells(start_row=start_rn, start_column=col, end_row=end, end_column=col)
                ws.cell(row=start_rn, column=col).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
    apply_grid(ws, 4, end, 2, last_col, header_row=4)
    ws.freeze_panes = "E5"
    ws.auto_filter.ref = "B4:%s%d" % (get_column_letter(last_col), end)
    for col, w in widths.items():
        ws.column_dimensions[col].width = w
    fit_heights(ws)
    return end

# ---------- Sheet 2: 寄存器总览 ----------
ws1 = wb.create_sheet("寄存器总览")
headers1 = ["序号", "分类", "寄存器缩写\nShort Name", "英文全名\nLong Name", "中文名称",
            "偏移地址\nOffset", "读访问\nRead", "写访问\nWrite", "复位\nReset", "手册页\nPDF① Part2",
            "来源\nSource (PDF① Part2 UM)", "功能说明（中文）", "实例范围"]
write_table(ws1, "EVADC 寄存器总览 / Register Overview（共62个寄存器模板，按偏移地址升序）",
            headers1,
            [[i + 1, cat, sn, en, cn, off, rd, wr, rst, pg, REG_SRC[sn], fn, inst]
             for i, (cat, sn, en, cn, off, rd, wr, rst, pg, fn, inst) in enumerate(OVERVIEW)],
            {'B': 6, 'C': 16, 'D': 13, 'E': 29, 'F': 22, 'G': 16, 'H': 9, 'I': 11, 'J': 14, 'K': 8, 'L': 24, 'M': 46, 'N': 14},
            center_cols=(2,))
note = ws1.cell(row=4 + len(OVERVIEW) + 2, column=2,
                value="注：寄存器实际地址 = 组基址（TC38x 为 F002 0000H）+ 寄存器偏移；保留位未单列。来源：PDF① Part2 UM Table 269（手册32-151~154页）；\"手册页\"列 = PDF①章节内页码32-x。")
note.font = font_caption()

# ---------- Sheet 3: 字段明细 ----------
ws2 = wb.create_sheet("字段明细")
headers2 = ["分类", "寄存器\nRegister", "寄存器英文全名", "字段名\nField", "位域\nBits", "类型\nType",
            "来源\nPDF① Part2 UM", "字段描述（英文）\nDescription (EN)", "字段描述（中文）\nDescription (CN)",
            "取值编码（英文）\nValue Coding (EN)", "取值编码（中文）\nValue Coding (CN)"]
data2 = [(ov_meta[f['reg']][0], f['reg'], ov_meta[f['reg']][2], f['field'], f['bits'], f['type'],
          REG_SRC[f['reg']], f['desc_en'], f['desc_cn'], f['coding_en'], f['coding_cn']) for f in fields]
write_table(ws2, "EVADC 寄存器字段明细 / Field Details（全部62个寄存器、266个功能字段）",
            headers2, data2,
            {'B': 15, 'C': 12, 'D': 22, 'E': 13, 'F': 10, 'G': 7, 'H': 21, 'I': 40, 'J': 40, 'K': 38, 'L': 38},
            center_cols=(6, 7), merge_first3=True)
note2 = ws2.cell(row=4 + len(data2) + 2, column=2,
                 value="注：字段类型 rw=读写，r=只读，w=只写（读0），rh=读/硬件写，rwh=软硬件均可写；保留位（54处）未单列；字段名带 (i=…)/(y=…) 表示参数化位域实例。全部数据（含\"来源\"列）出自 PDF① Part2 UM。")
note2.font = font_caption()

# ---------- 寄存器位图 ----------
_ev_regs = {}
for f in fields:
    _ev_regs.setdefault(f['reg'], []).append((f['field'], f['bits'], f['type']))
write_bitmap_sheet(wb, '寄存器位图',
                   [dict(name=r, reset='', offset=ov_meta[r][4], long_name=ov_meta[r][2],
                         cond=('〔实例：%s〕' % ov_meta[r][10]) if len(ov_meta[r]) > 10 and ov_meta[r][10] else '',
                         fields=fs) for r, fs in _ev_regs.items()],
                   has_reset=False)

# ---------- Sheet 4: TC38x实现配置 ----------
ws3 = wb.create_sheet("TC38x实现配置")
setup_sheet(ws3, title="TC38x EVADC 产品实现配置（来源 PDF② TC38x UM 30.1/30.2 节）", last_col=8)

def section_title(ws, r, text):
    c = ws.cell(row=r, column=2, value=text)
    c.font = Font(name=FONT_NAME, size=12, bold=HEADER_BOLD, color=PRIMARY)
    ws.row_dimensions[r].height = 24

def mini_table(ws, r0, headers, table_rows, center_cols=()):
    for ci, h in enumerate(headers, start=2):
        ws.cell(row=r0, column=ci, value=h)
    style_header_row(ws, row_num=r0, col_start=2, col_end=1 + len(headers))
    for i, row in enumerate(table_rows):
        rn = r0 + 1 + i
        for ci, v in enumerate(row, start=2):
            ws.cell(row=rn, column=ci, value=v)
        style_data_row(ws, row_num=rn, col_start=2, col_end=1 + len(headers), row_index=i)
        for cc in center_cols:
            ws.cell(row=rn, column=cc).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
    apply_grid(ws, r0, r0 + len(table_rows), 2, 1 + len(headers), header_row=r0)
    return r0 + len(table_rows) + 1

section_title(ws3, 4, "转换器组配置 / General Converter Configuration（Table 311，PDF②手册30-1页）")
r = mini_table(ws3, 5, ["类别", "转换器组", "输入通道", "类型", "公共服务请求组", "基准引脚"], T311, center_cols=(3, 4, 5, 6, 7))
r += 1
c = ws3.cell(row=r, column=2, value="注：VAREF3/VAGND3 的可用性取决于封装。小封装时相应组/通道接 VAREF2/VAGND2，大封装接 VAREF3/VAGND3。")
c.font = font_caption()
r += 2
section_title(ws3, r, "同步组 / Synchronization Groups（Table 312，主机由控制输入 CIx 选择，经 GxSYNCTR.STSEL，PDF②手册30-2页）")
r = mini_table(ws3, r + 1, ["ADC 内核", "同步组", "CI0（主机）", "CI1", "CI2", "CI3"], T312, center_cols=(3, 4, 5, 6, 7))
r += 1
section_title(ws3, r, "到快速比较通道的硬件连接 / Hardware Connections to Fast Compare Channels（Table 313，PDF②手册30-2页）")
r = mini_table(ws3, r + 1, ["源组", "目标通道"], T313, center_cols=(3,))
r += 1
section_title(ws3, r, "EVADC 配置摘要与地址空间 / Configuration Summary & Address Space（Table 314/315）")
r = mini_table(ws3, r + 1, ["参数", "值"], T314, center_cols=(3,))
r += 1
c = ws3.cell(row=r, column=2, value="注：寄存器功能描述见家族文档（Part2 第32章）；寄存器地址 = 基地址 F002 0000H + 偏移（见\"寄存器总览\"表）。")
c.font = font_caption()
ws3.column_dimensions['B'].width = 26
for col in 'CDEFGH':
    ws3.column_dimensions[col].width = 20
fit_heights(ws3)

# ---------- Sheet 5: TC38x模拟连接 ----------
ws4 = wb.create_sheet("TC38x模拟连接")
last_col5 = 6
setup_sheet(ws4, title="TC38x EVADC 模拟输入连接 / Analog Input Connections（来源 PDF② TC38x UM，Table 316）", last_col=last_col5)
hdr5 = ["信号源 / Signal", "复用 (Overlay)", "说明（中文）", "说明（英文原文）", "手册页\nPDF② TC38x"]
for ci, h in enumerate(hdr5, start=2):
    ws4.cell(row=4, column=ci, value=h)
style_header_row(ws4, row_num=4, col_start=2, col_end=last_col5)
rn = 5
idx = 0
for rrow in t316:
    if rrow['sec']:
        cell = ws4.cell(row=rn, column=2, value=sec_cn(rrow['cells'][0]))
        cell.font = Font(name=FONT_NAME, size=11, bold=HEADER_BOLD, color=PRIMARY)
        ws4.row_dimensions[rn].height = 22
    else:
        c = rrow['cells']
        en = c[2] if len(c) > 2 else ''
        vals = (clean(c[0]), clean(c[1] if len(c) > 1 else ''), clean(cn_desc(en)), clean(en),
                ('30-%d' % rrow['um_page']) if rrow.get('um_page') and not rrow['sec'] else '')
        for ci, v in enumerate(vals, start=2):
            ws4.cell(row=rn, column=ci, value=v)
        style_data_row(ws4, row_num=rn, col_start=2, col_end=last_col5, row_index=idx)
        ws4.cell(row=rn, column=3).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
        idx += 1
    rn += 1
apply_grid(ws4, 4, rn - 1, 2, last_col5, header_row=4)
note4 = ws4.cell(row=rn + 1, column=2,
                 value="来源：PDF② Infineon-AURIX_TC38x-UserManual-v02_00-EN.pdf 第30.3.1节 Table 316（手册30-4~30-8页，对应PDF 859~863页）。\"手册页\"列 = PDF②章节内页码30-x。")
note4.font = font_caption()
ws4.freeze_panes = "B5"
for col, w in {'B': 24, 'C': 13, 'D': 42, 'E': 42, 'F': 9}.items():
    ws4.column_dimensions[col].width = w
fit_heights(ws4)

# ---------- Sheet 6: TC38x数字连接 ----------
ws5 = wb.create_sheet("TC38x数字连接")
last_col6 = 7
setup_sheet(ws5, title="TC38x EVADC 数字连接 / Digital Connections（来源 PDF② TC38x UM，Table 317，XTSEL/GTSEL 编码的实际含义）", last_col=last_col6)
hdr6 = ["信号 / Signal", "方向", "源/目标 (Source/Destin.)", "说明（中文）", "说明（英文原文）", "手册页\nPDF② TC38x"]
for ci, h in enumerate(hdr6, start=2):
    ws5.cell(row=4, column=ci, value=h)
style_header_row(ws5, row_num=4, col_start=2, col_end=last_col6)
rn = 5
idx = 0
for rrow in t317:
    if rrow['sec']:
        cell = ws5.cell(row=rn, column=2, value=sec_cn(rrow['cells'][0]))
        cell.font = Font(name=FONT_NAME, size=11, bold=HEADER_BOLD, color=PRIMARY)
        ws5.row_dimensions[rn].height = 22
    else:
        c = rrow['cells']
        en = c[3] if len(c) > 3 else ''
        vals = (clean(c[0]), clean(c[1] if len(c) > 1 else ''), clean(c[2] if len(c) > 2 else ''),
                clean(cn_desc(en)), clean(en), ('30-%d' % rrow['um_page']) if rrow.get('um_page') and not rrow['sec'] else '')
        for ci, v in enumerate(vals, start=2):
            ws5.cell(row=rn, column=ci, value=v)
        style_data_row(ws5, row_num=rn, col_start=2, col_end=last_col6, row_index=idx)
        ws5.cell(row=rn, column=3).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
        idx += 1
    rn += 1
apply_grid(ws5, 4, rn - 1, 2, last_col6, header_row=4)
note5 = ws5.cell(row=rn + 1, column=2,
                 value="来源：PDF② Infineon-AURIX_TC38x-UserManual-v02_00-EN.pdf 第30.3.2节 Table 317（手册30-9~30-13页，对应PDF 864~868页）。\"手册页\"列 = PDF②章节内页码30-x。")
note5.font = font_caption()
ws5.freeze_panes = "B5"
for col, w in {'B': 24, 'C': 7, 'D': 28, 'E': 40, 'F': 40, 'G': 9}.items():
    ws5.column_dimensions[col].width = w
fit_heights(ws5)

wb.properties.creator = "Z.ai"
for attempt in range(5):
    name = OUT if attempt == 0 else OUT.replace(".xlsx", "_v%d.xlsx" % (attempt + 1))
    try:
        wb.save(name)
        OUT = name
        break
    except PermissionError:
        print("locked:", name)
else:
    raise SystemExit("all output names locked - close the file in Excel and rerun")
print("saved:", OUT)
print("overview:", len(OVERVIEW), "fields:", len(fields),
      "analog:", len(t316), "digital:", len(t317))
