# -*- coding: utf-8 -*-
"""Build GTM workbook: TC3xx GTM registers bilingual summary + TC38x product appendix.
Sources: Part2 UM ch28 (register set), TC38x UM ch26 (product implementation).
"""
import sys, os, json, re
import unicodedata, math
from unicodedata import east_asian_width

XLSX_SKILL_DIR = r"C:\Users\DELL\.zcode\cli\plugins\cache\zcode-plugins-official\document-skills\0.1.4\skills\xlsx"
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)  # 数据/输出根目录（脚本目录上一级）
for sub in [XLSX_SKILL_DIR, os.path.join(XLSX_SKILL_DIR, "templates"), HERE]:
    if sub not in sys.path:
        sys.path.insert(0, sub)

from base import *
from openpyxl import Workbook
from openpyxl.styles import Font, Alignment, Border, Side
from openpyxl.utils import get_column_letter

import gtm_trans_auto as A
import term_trans as TT
_CJK = re.compile(r"[一-鿿]")
import gtm_trans_b15 as B15
from bitmap_sheet import write_bitmap_sheet

CN = {}
for _i in range(1, 17):
    _m = importlib_import('gtm_trans_b%d' % _i) if (importlib_import := __import__) else None

# 简单方式导入全部批次
def _load_cn():
    cn = {}
    import importlib
    for i in range(1, 20):
        try:
            mod = importlib.import_module('gtm_trans_b%d' % i)
            d = getattr(mod, 'CN%d' % i, None) or getattr(mod, 'CN', None)
            if d:
                cn.update(d)
        except Exception as e:
            print('batch %d failed:' % i, e)
    return cn

CN = _load_cn()
# 修复别名：ACCEN1 复用 ACCEN0 的 ENn 翻译；MSCSETiCON0..3 复用原合并条目
_src = CN.get(('ACCEN0', 'ENn (n=0-31)'))
if _src:
    CN[('ACCEN1', 'ENn (n=0-31)')] = _src
_src = CN.get(('MSCSETiCONj', 'SELk (k=0-3)'))
if _src:
    for _n, _f in [('MSCSETiCON0', 'SELk (k=0-3)'), ('MSCSETiCON1', 'SELk (k=4-7)'),
                   ('MSCSETiCON2', 'SELk (k=8-11)'), ('MSCSETiCON3', 'SELk (k=12-15)')]:
        CN.setdefault((_n, _f), _src)


# 防御：展开误嵌套的值 ((desc, coding), extra)
for _k, _v in list(CN.items()):
    if isinstance(_v, tuple) and _v and isinstance(_v[0], tuple):
        inner = _v[0]
        desc = inner[0] if inner else ''
        coding = (inner[1] if len(inner) > 1 else '') or (_v[1] if len(_v) > 1 and isinstance(_v[1], str) else '')
        CN[_k] = (desc, coding)
    elif isinstance(_v, tuple) and len(_v) == 1:
        CN[_k] = (_v[0], '')
    elif not isinstance(_v, tuple):
        CN[_k] = (str(_v), '')
SKIP = set(B15._SKIP)

OUT = os.path.join(ROOT, "TC3xx_GTM寄存器中英对照_完整版.xlsx")

_ILLEGAL = re.compile('[' + chr(0) + '-' + chr(8) + chr(11) + chr(12) + chr(14) + '-' + chr(31) + ']')

def clean(s):
    if isinstance(s, str):
        return _ILLEGAL.sub('', s)
    return s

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

# ---------- 术语级兜底翻译 ----------
_TERMS = [
    ('dead time', '死区'), ('shadow register', '影子寄存器'), ('shadow', '影子'),
    ('compare value', '比较值'), ('compare match', '比较匹配'), ('compare', '比较'),
    ('counter', '计数器'), ('count value', '计数值'), ('time stamp', '时间戳'),
    ('interrupt', '中断'), ('enable', '使能'), ('disable', '禁用'), ('clock', '时钟'),
    ('channel', '通道'), ('output', '输出'), ('input', '输入'), ('mode', '模式'),
    ('select', '选择'), ('selection', '选择'), ('capture', '捕获'), ('reset', '复位'),
    ('status', '状态'), ('control', '控制'), ('threshold', '阈值'), ('polarity', '极性'),
    ('address', '地址'), ('timeout', '超时'), ('filter', '滤波'), ('edge', '边沿'),
    ('level', '电平'), ('signal', '信号'), ('window', '窗口'), ('mask', '掩码'),
    ('period', '周期'), ('pulse', '脉冲'), ('trigger', '触发'), ('slope', '斜坡'),
    ('RAM region', 'RAM 区域'), ('protection', '保护'), ('request', '请求'),
    ('overflow', '溢出'), ('underflow', '下溢'), ('pointer', '指针'), ('buffer', '缓冲'),
    ('width', '宽度'), ('length', '长度'), ('value', '值'), ('number of', '数量'),
    ('register', '寄存器'), ('data', '数据'), ('configuration', '配置'),
    ('watchdog', '看门狗'), ('error', '错误'), ('flag', '标志'), ('bit', '位'),
    ('for', '用于'), ('with', '以'), ('without', '不'), ('current', '当前'),
    ('measured', '测量的'), ('expected', '预期的'), ('actual', '实际'),
]
def rough_cn(desc):
    t = desc
    for en, cn in _TERMS:
        t = t.replace(en, cn).replace(en.capitalize(), cn)
    return t

# ---------- 来源：手册小节映射 ----------
# Part2 第28章小节边界（页 → 小节）—— 由书签生成
_SEC = [
    (76, '28'), (82, '28.4'), (103, '28.4.8'), (105, '28.4.9'), (122, '28.5'), (127, '28.5.6'),
    (128, '28.5.7'), (146, '28.6'), (147, '28.6.4'), (149, '28.6.5'), (156, '28.7'),
    (158, '28.7.4'), (159, '28.7.5'), (170, '28.8'), (170, '28.8.2'), (170, '28.8.3'),
    (171, '28.9'), (173, '28.9.4'), (174, '28.9.5'), (177, '28.10'), (181, '28.10.6'),
    (182, '28.10.7'), (190, '28.11'), (193, '28.11.3'), (194, '28.11.4'), (206, '28.12'),
    (209, '28.12.3'), (210, '28.12.4'), (218, '28.13'), (251, '28.13.7'), (253, '28.13.8'),
    (275, '28.14'), (295, '28.14.7'), (296, '28.14.8'), (314, '28.15'), (371, '28.15.5'),
    (372, '28.15.6'), (393, '28.16'), (406, '28.16.8'), (407, '28.16.9'), (423, '28.17'),
    (464, '28.17.8'), (466, '28.17.9'), (482, '28.17.10'), (484, '28.17.11'), (502, '28.18'),
    (504, '28.18.2'), (505, '28.18.3'), (506, '28.19'), (508, '28.19.3'), (509, '28.19.4'),
    (511, '28.20'), (586, '28.20.12'), (725, '28.20.15'), (736, '28.21'), (743, '28.21.4'),
    (745, '28.21.5'), (756, '28.22'), (762, '28.22.4'), (764, '28.22.5'), (793, '28.23'),
    (795, '28.23.6'), (796, '28.23.7'), (800, '28.24'), (802, '28.24.7'), (803, '28.24.8'),
    (806, '28.25'), (813, '28.25.5'), (820, '28.25.6.1.1'), (822, '28.25.6.2.1'),
    (827, '28.25.7.1'), (845, '28.25.16'), (859, '28.25.19.1.3'),
]
raw_regs = json.load(open(os.path.join(ROOT, 'evadc_registers_raw.json'), encoding='utf-8'))
meta = {m['name']: m for m in json.load(open(os.path.join(ROOT, 'gtm_meta.json'), encoding='utf-8'))}

def reg_src(name):
    rg = meta.get(name)
    if not rg:
        return ''
    pg = rg['page']
    sec = '28'
    for start, sc in _SEC:
        if pg >= start:
            sec = sc
    return 'Part2 UM SS%s, P28-%d' % (sec, pg - 75)

# ---------- 术语级长名中文 ----------
def long_cn(long_name):
    if not long_name:
        return ''
    t = long_name
    pairs = [
        ('Register', '寄存器'), ('Configuration', '配置'), ('Control', '控制'),
        ('Status', '状态'), ('Interrupt', '中断'), ('Counter', '计数器'),
        ('Enable', '使能'), ('Disable', '禁用'), ('Clock', '时钟'), ('Channel', '通道'),
        ('Output', '输出'), ('Input', '输入'), ('Selection', '选择'), ('Select', '选择'),
        ('Address', '地址'), ('Data', '数据'), ('Value', '值'), ('Reset', '复位'),
        ('Global', '全局'), ('Timeout', '超时'), ('Capture', '捕获'), ('Compare', '比较'),
        ('Shadow', '影子'), ('Monitor', '监控'), ('Filter', '滤波'), ('Mode', '模式'),
        ('Version', '版本'), ('Notification', '通知'), ('Description', '描述'),
        ('Overview', '总览'), ('Dead Time', '死区'), ('Time Base', '时基'),
        ('Trigger', '触发'), ('Software', '软件'), ('Bus', '总线'), ('Access', '访问'),
        ('Protection', '保护'), ('Mask', '掩码'), ('Force', '强制'),
    ]
    for en, cn in pairs:
        t = t.replace(en, cn)
    return t

# ---------- 加载字段数据 ----------
rows = json.load(open(os.path.join(ROOT, 'gtm_fields_flat.json'), encoding='utf-8'))
fields = []
for r in rows:
    key = (r['reg'], r['field'])
    if key in SKIP:
        continue
    cn = CN.get(key) or CN.get((r['reg'], r['field'].split(' (')[0]))
    if cn:
        desc_cn, coding_cn = cn[0], ((cn[1] if len(cn) > 1 else '') or '')
    else:
        rc = A.gtm_auto(r['field'], r['desc_en'])
        desc_cn, coding_cn = (rc if rc else TT.trans_desc(r['desc_en'])), ''
    # 质量兜底：desc 无中文/词级垃圾/截断 → 整句重译；coding 夹杂英文 → 重译
    if TT.desc_needs_fix_smart(desc_cn, r['desc_en']):
        desc_cn = TT.trans_desc(r['desc_en'])
    if r['coding_en'] and (TT.code_needs_fix_smart(coding_cn, r['coding_en']) or not str(coding_cn or '').strip()):
        coding_cn = TT.trans_coding('\n'.join(r['coding_en']))
    if TT.garbage_words(desc_cn):
        desc_cn = TT.patch_mixed_cn(desc_cn)
    if TT.garbage_words(coding_cn):
        coding_cn = TT.patch_mixed_cn(coding_cn)
    fields.append(dict(reg=r['reg'], field=r['field'], bits=r['bits'], type=r['type'],
                       desc_en=r['desc_en'], desc_cn=desc_cn,
                       coding_en='\n'.join(r['coding_en']), coding_cn=coding_cn))

# ---------- TC38x 数据 ----------
T279 = [('TIM 输入模块', '7 × 8 通道（TIM0-6）'), ('TOM 输出模块', '5 × 16 通道（TOM0-4）'),
        ('ATOM 输出模块', '9 × 8 通道（ATOM0-8）'), ('DTM/CDTM 死区', '4×4 通道、2×2 通道 / 6×CDTM'),
        ('MCS 协处理器', '7 × 8 通道（MCS0-6）'), ('SPE 传感器模式评估', '4（SPE0-3）'),
        ('PSM 模式同步', '2（PSM0-1）'), ('DPLL 锁相环', '1'), ('TBU 时基单元', '4（TBU0-3）'),
        ('BRC 广播模块', '1'), ('MON 监控单元', '1'), ('CMP 比较单元', '1'),
        ('GTM 簇 (CCM)', '9（CCM0-8）（最高速度）\nCCM0-4：最高 200 MHz\nCCM5-8：最高 100 MHz'),
        ('ARU 延迟', '98×10ns => 980ns @100MHz，(ARU_CADDR_END=97)（轮询 round robin）')]
T280 = [('TOM0_CH0..CH3', 'CDTM0_DTM0'), ('TOM0_CH4..CH7', 'CDTM0_DTM1'),
        ('TOM1_CH0..CH3', 'CDTM1_DTM0'), ('TOM1_CH4..CH7', 'CDTM1_DTM1'),
        ('TOM2_CH0..CH3', 'CDTM2_DTM0'), ('TOM2_CH4..CH7', 'CDTM2_DTM1'),
        ('TOM3_CH0..CH3', 'CDTM3_DTM0'), ('TOM3_CH4..CH7', 'CDTM3_DTM1'),
        ('ATOM0_CH0..CH3', 'CDTM0_DTM4'), ('ATOM0_CH4..CH7', 'CDTM0_DTM5'),
        ('ATOM1_CH0..CH3', 'CDTM1_DTM4'), ('ATOM1_CH4..CH7', 'CDTM1_DTM5'),
        ('ATOM2_CH0..CH3', 'CDTM2_DTM4'), ('ATOM2_CH4..CH7', 'CDTM2_DTM5'),
        ('ATOM3_CH0..CH3', 'CDTM3_DTM4'), ('ATOM3_CH4..CH7', 'CDTM3_DTM5'),
        ('ATOM4_CH0..CH3', 'CDTM4_DTM4'), ('ATOM4_CH4..CH7', 'CDTM4_DTM5'),
        ('ATOM5_CH0..CH3', 'CDTM5_DTM4'), ('ATOM5_CH4..CH7', 'CDTM5_DTM5'),
        ('DTM 通道总数', '20')]
T281 = [('MCS 模块数量', '7'), ('DPLL 模块数量', '1'), ('PSM 模块数量', '2'),
        ('TIM 模块数量', '7'), ('ATOM DTM 模块数量', '6'), ('TOM DTM 模块数量', '4'),
        ('DSADC 通道数', '10'), ('主 EVADC 组数', '8'), ('从 EVADC 组数', '4'),
        ('MOSEL 控制的触发输出数', '4'), ('TOUT 信号数', '272'), ('SCU 触发输出数', '4'),
        ('CAN 模块数', '3'), ('MCS SET 信号数', '7'), ('EVADC 快速比较通道数', '4'),
        ('MSC 模块数', '3'), ('DSADCINSEL 寄存器数', '6'), ('PSI5/PSI5S 模块数', '1'),
        ('EDSADC 模块数', '1'), ('TBU 通道 3', '不可用（0）'), ('CCM 模块数', '9'),
        ('高时钟频率簇指示', '1,1,1,1,1,0,0,0,0（CCM0-4=1）'), ('ARU 模块数量', '1'),
        ('ATOM 模块数量', '9'), ('BRC 模块数量', '1'), ('TOM 模块数量', '5'),
        ('SPE 模块数量', '4'), ('CMP 模块数量', '1'), ('MON 模块数量', '1'),
        ('每 CCM 的地址范围保护器数量', '10')]
CONN_REGS = [
    ('TIMnINSEL (n=0-7)', '09FD40H+n*4', '端口到 GTM TIM 连接：每个 TIM 通道输入的选择值表', '26.3.2'),
    ('TOUTSELn (n=0-3)', '09FD60H+n*4', 'GTM 到端口连接：TOUT 输出的选择值表', '26.3.3'),
    ('DTMAUXINSEL', '09FE30H', 'GTM DTMAUXINSEL 连接（GPIO/DSADC/EVADC 到 DTM_AUX）', '26.3.4'),
    ('MSCSETiCONj / MSCiINLCON / MSCiINHCON / MSCiINLEXTCON', '09FF80H起', 'GTM 到 MSC 连接', '26.3.5'),
    ('DSADCINSELi / DSADCOUTSELi0/1', '09FE00H起', 'EDSADC 到 GTM TIM / GTM 到 EDSADC 连接', '26.3.6/26.3.7'),
    ('ADCTRIGiOUT0/1', '09FE40H起', 'EVADC 到 GTM / GTM 到 EVADC 连接触发选择', '26.3.8/26.3.9'),
    ('CANOUTSEL0/1', '09FFDCH起', 'GTM 到 CAN/TTCAN 连接', '26.3.10'),
    ('PSI5OUTSEL / PSI5SOUTSEL', '09FFCCH起', 'GTM 到 PSI5(S) 连接', '26.3.11'),
    ('LCDCDCOUTSEL', '09FFD8H', 'GTM 到 LC DC/DC 连接', '26.3.12'),
    ('DATAINn / DXINCON / TRIGOUTn / INTOUTn / DXOUTCON', '09FE50H起', 'GTM 数据交换寄存器（MCS 与 RAM0 的替代访问）', '26.3.1'),
]

# ============================================================
wb = Workbook()
ws0 = wb.active
ws0.title = "说明"
setup_sheet(ws0, title="TC3xx GTM 寄存器中英对照总结（完整版）", last_col=3)
readme_rows = [
    ("SEC", "数据来源 / Sources（两个 PDF）", ""),
    ("KV", "PDF① Part2 UM（寄存器定义）", "文件：Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf —— 第28章 Generic Timer Module（GTM V2.2.24，UM V2.0.0，2021-02）。Sheet\"寄存器总览\"与\"字段明细\"的全部数据出自此PDF。GTM 没有统一寄存器汇总表，寄存器定义分散在各子模块小节（28.4~28.24）"),
    ("KV", "PDF② TC38x UM（产品实现）", "文件：Infineon-AURIX_TC38x-UserManual-v02_00-EN.pdf —— 第26章 GTM 产品实现信息。Sheet\"TC38x实现配置\"（Table 279/280/281）与\"TC38x连接寄存器\"的数据出自此PDF"),
    ("KV", "页码说明", "PDF①：章节内页码 28-x 对应 PDF 页 = 75 + x；PDF②：章节内页码 26-x 对应 PDF 页 = 450 + x"),
    ("KV", "来源列说明", "总览/字段明细的\"来源\"列格式为 Part2 UM SS<小节>, P28-<页>，如 Part2 UM SS28.14.8, P28-221 = PDF①第28.14.8节、章节页28-221"),
    ("BLANK", "", ""),
    ("SEC", "工作簿结构 / Structure", ""),
    ("KV", "Sheet2 寄存器总览", "全部414个GTM寄存器（22个子模块）：分类、缩写、英文全名、中文长名（术语级）、偏移地址公式、手册页、来源小节"),
    ("KV", "Sheet3~Sheet25 字段明细（按模块分表）", "全部1418个功能字段按子模块拆分为独立工作表（TOP顶层/ARU/BRC/FIFO/AFD/F2A/CMU/CCM/TBU/TIM/TOM/ATOM/DTM/MCS/MCFG/MAP/DPLL/SPE/ICM/CMP/MON/OCDS调试/实现章节寄存器），每表含寄存器、位域、英文原文、中文、取值编码中英对照；章节过渡噪音行已剔除"),
    ("KV", "各模块\"位图\"表", "每个模块字段明细后附同名位图表：每行一个寄存器，32列对应位31→0，单元格竖排显示字段名+访问类型，灰色=保留位；参数化位域（如4*i+3:4*i）已按实例展开并合并为整段"),
    ("KV", "Sheet4 TC38x实现配置", "TC38x GTM 模块配置（Table 279）、CDTM 连接（Table 280）、配置参数（Table 281）、连接寄存器组概览（26.3节）"),
    ("BLANK", "", ""),
    ("SEC", "GTM 子模块缩写 / Sub-modules", ""),
    ("KV", "子模块一览", "TOP顶层(GTM_*)、ARU(路由)、BRC(广播)、FIFO、AFD、F2A、CMU(时钟)、CCM(簇)、TBU(时基)、TIM(输入)、TOM(输出)、ATOM(输出)、DTM/CDTM(死区)、MCS(协处理器)、MCFG、MAP、DPLL(锁相环)、SPE(传感器)、ICM(中断集中)、CMP(比较)、MON(监控)、OCDS调试"),
    ("KV", "实例变量", "TIM[i]/TOM[i]/ATOM[i] 等：i=子模块实例号；CH[x]：通道号；TGC[y]：TOM 全局控制 0/1；ARU_[z]：动态通道。名称中方括号为手册原始写法"),
    ("BLANK", "", ""),
    ("SEC", "访问模式与字段类型 / Abbreviations", ""),
    ("KV", "字段类型", "rw=读写，r=只读，w=只写（读为0），rh=读/硬件写，rwh=软件与硬件均可写"),
    ("KV", "翻译说明", "中文为便于理解的翻译，歧义以英文原文为准。全部字段的中文描述已覆盖（人工翻译+规则辅助），信号/寄存器名按惯例保留英文；极少数含长注释的字段译文有节略，建议对照\"字段描述（英文）\"列使用"),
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
ws0.column_dimensions['B'].width = 30
ws0.column_dimensions['C'].width = 96

# ---------- fit heights ----------
def fit_heights(ws, data_start=5, base=17.0, pad=14.0, min_h=22.0):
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

def write_table(ws, title, headers, data_rows, widths, center_cols=(), merge_first3=False, merge_cols=None):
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
    if merge_cols is None and merge_first3:
        merge_cols = (2, 3)
    if merge_cols:
        start_rn, cur_key = 5, None
        for i, row in enumerate(data_rows):
            rn = 5 + i
            k = row[1]
            if k != cur_key:
                if cur_key is not None and rn - 1 > start_rn:
                    for col in merge_cols:
                        ws.merge_cells(start_row=start_rn, start_column=col, end_row=rn - 1, end_column=col)
                        ws.cell(row=start_rn, column=col).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
                cur_key, start_rn = k, rn
        if cur_key is not None and end > start_rn:
            for col in merge_cols:
                ws.merge_cells(start_row=start_rn, start_column=col, end_row=end, end_column=col)
                ws.cell(row=start_rn, column=col).alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
    apply_grid(ws, 4, end, 2, last_col, header_row=4)
    ws.freeze_panes = "E5"
    ws.auto_filter.ref = "B4:%s%d" % (get_column_letter(last_col), end)
    for col, w in widths.items():
        ws.column_dimensions[col].width = w
    fit_heights(ws)
    return end

# ---------- Sheet2 寄存器总览 ----------
ws1 = wb.create_sheet("寄存器总览")
headers1 = ["序号", "子模块分类", "寄存器缩写\nShort Name", "英文全名\nLong Name", "中文长名（术语级）",
            "偏移地址\nOffset", "手册页\nPDF①", "来源\nSource", "实例条件"]
data1 = []
for i, rg in enumerate(raw_regs):
    name = rg['name']
    m = meta.get(name, {})
    data1.append([i + 1, m.get('cat', ''), name, rg.get('long_name', ''), long_cn(rg.get('long_name', '')),
                  rg['offset'], '28-%d' % (rg['page'] - 75), reg_src(name), (rg.get('cond') or '') if rg.get('cond') not in (None, 'None') else ''])
write_table(ws1, "GTM 寄存器总览 / Register Overview（共414个寄存器，22个子模块，按章节顺序）",
            headers1, data1,
            {'B': 6, 'C': 15, 'D': 22, 'E': 32, 'F': 30, 'G': 17, 'H': 10, 'I': 24, 'J': 12})
note = ws1.cell(row=4 + len(data1) + 2, column=2,
                value="注：全部出自 PDF① Part2 UM 第28章；GTM 基地址见 TC38x 实现配置表；寄存器实际地址 = GTM 基址 + 偏移（偏移公式中的 i/x/y/z 为实例/通道变量）。")
note.font = font_caption()

# ---------- Sheet3~：按子模块分表的字段明细 ----------
MODULE_ORDER = ['TOP顶层', 'ARU路由单元', 'BRC广播', 'FIFO', 'AFD', 'F2A', 'CMU时钟管理',
                'CCM簇配置', 'TBU时基', 'TIM输入', 'TOM输出', 'ATOM输出', 'DTM死区',
                'MCS协处理器', 'MCFG', 'MAP映射', 'DPLL锁相环', 'SPE传感器', 'ICM中断集中',
                'CMP比较', 'MON监控', 'OCDS调试', '实现章节寄存器']
by_mod = {}
for f in fields:
    cat = meta.get(f['reg'], {}).get('cat', '其它')
    by_mod.setdefault(cat, []).append(f)

headers2 = ["寄存器\nRegister", "寄存器英文全名", "字段名\nField", "位域\nBits",
            "类型\nType", "来源\nPDF① Part2 UM",
            "字段描述（英文）\nDescription (EN)", "字段描述（中文）\nDescription (CN)",
            "取值编码（英文）\nValue Coding (EN)", "取值编码（中文）\nValue Coding (CN)"]
for cat in MODULE_ORDER:
    items = by_mod.get(cat)
    if not items:
        continue
    ws = wb.create_sheet(cat[:31])
    data = []
    for f in items:
        src = reg_src(f['reg'])
        data.append([f['reg'], meta.get(f['reg'], {}).get('long_name', ''), f['field'], f['bits'], f['type'],
                     src, f['desc_en'], f['desc_cn'], f['coding_en'], f['coding_cn']])
    write_table(ws, "%s 寄存器字段明细（%d个寄存器、%d个字段）" % (cat, len(set(x['reg'] for x in items)), len(items)),
                headers2, data,
                {'B': 22, 'C': 28, 'D': 20, 'E': 12, 'F': 7, 'G': 20, 'H': 40, 'I': 38, 'J': 36, 'K': 36},
                center_cols=(5, 6), merge_cols=(2, 3))
    end = 4 + len(data)
    note = ws.cell(row=end + 2, column=2,
                   value="注：字段类型 rw=读写，r=只读，w=只写，rh=读/硬件写，rwh=软硬件可写；同一寄存器变体（如 TGC0/TGC1）共享字段表；数据出自 PDF① Part2 UM（\"来源\"列标注小节与章节页码）；中文描述已全覆盖，信号/寄存器名保留英文。")
    note.font = font_caption()
    # 模块位图表（每行一个寄存器，32列 31→0）
    _regs_map = {}
    for f in items:
        _regs_map.setdefault(f['reg'], []).append((f['field'], f['bits'], f['type']))
    _ri = {rg['name']: rg for rg in raw_regs}
    write_bitmap_sheet(wb, cat + '位图',
                       [dict(name=r, reset=_ri.get(r, {}).get('reset', ''),
                             offset=_ri.get(r, {}).get('offset', ''),
                             long_name=_ri.get(r, {}).get('long_name', ''),
                             cond=_ri.get(r, {}).get('cond', 'None'),
                             fields=fs) for r, fs in _regs_map.items()],
                       has_reset=True)

# ---------- Sheet4 TC38x实现配置 ----------
ws3 = wb.create_sheet("TC38x实现配置")
setup_sheet(ws3, title="TC38x GTM 产品实现配置（来源 PDF② TC38x UM 26.1/26.2 节）", last_col=8)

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

section_title(ws3, 4, "GTM 模块配置 / GTM Configuration by AURIX TC38x Product（Table 279，PDF②手册26-2页）")
r = mini_table(ws3, 5, ["模块 / 参数", "配置"], T279)
r += 1
section_title(ws3, r, "CDTM 连接 / CDTM Connections（Table 280，PDF②手册26-2~26-3页）")
r = mini_table(ws3, r + 1, ["TC38x GTM (A)TOM 模块", "CDTM"], T280, center_cols=(3,))
r += 1
section_title(ws3, r, "TC38x 特有配置参数 / TC38x specific configuration of GTM（Table 281，PDF②手册26-3页）")
r = mini_table(ws3, r + 1, ["参数", "值"], T281, center_cols=(3,))
r += 1
section_title(ws3, r, "TC38x 连接寄存器组概览 / TC38x Specific Connection Registers（26.3节，各寄存器的选择值表见 PDF②对应小节）")
r = mini_table(ws3, r + 1, ["寄存器（组）", "偏移地址", "用途（PDF②小节）"], CONN_REGS, center_cols=(3,))
c = ws3.cell(row=r, column=2, value="注：GTM 基地址（TC38x）见 TC38x 手册 26.2 节寄存器地址映射表（手册26-4~26-35页）；连接寄存器的每个选择值对应的引脚映射见 PDF② 26.3.2/26.3.3 节的长表。")
c.font = font_caption()
ws3.column_dimensions['B'].width = 34
for col in 'CDEFGH':
    ws3.column_dimensions[col].width = 24
fit_heights(ws3)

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
    raise SystemExit("all output names locked")
print("saved:", OUT)
print("overview:", len(raw_regs), "fields:", len(fields))
