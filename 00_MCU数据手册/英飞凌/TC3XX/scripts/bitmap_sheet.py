# -*- coding: utf-8 -*-
"""32-bit 寄存器位图工作表生成器（手册原版样式）。
每个寄存器一个位图块：
  标题行（寄存器名 + 全名 + 偏移）→ 复位值行(GTM) →
  位号行 31..16 → 字段名行 → 类型行 → 位号行 15..0 → 字段名行 → 类型行 →
  未展开说明行(如有) → 空行。
字段名横排、按实例展开（ENDIS_CTRL0…7）；保留位显示 0 / r；
跨 31|16 边界的字段在上下两半连续显示（与手册一致）。
"""
import re
from openpyxl.styles import Font, Alignment, Border, Side, PatternFill
from openpyxl.utils import get_column_letter

from base import (FONT_NAME, HEADER_BOLD, PRIMARY, PRIMARY_LIGHT,
                  NEUTRAL_900, NEUTRAL_600, setup_sheet, font_caption)

_THIN = Side(style='thin', color='BFBFBF')
_DARK = Side(style='medium', color='595959')
_RESERVED_FILL = PatternFill('solid', fgColor='E9E9E8')
_FIELD_FILL = PatternFill('solid', fgColor=PRIMARY_LIGHT)

BIT0_COL = 3            # C 列 = 高半区最高位（31 / 15）
N_HALF = 16
LAST_COL = BIT0_COL + N_HALF - 1   # R = 18


def parse_params(field):
    """'CHxSEL (x=0-7)' → ('x',0,7)；缺右括号/缺上界也能容错（上界默认7）。"""
    m = re.search(r'\(([a-z])=(\d+)-(\d+)?\)?', field)
    if not m:
        return None
    lo = int(m.group(2))
    hi = int(m.group(3)) if m.group(3) else 7
    return m.group(1), lo, hi


def _num(expr):
    if not re.fullmatch(r'[\d+\-*/() ]+', expr):
        raise ValueError(expr)
    return int(eval(expr))


def _one(expr):
    try:
        nums = [_num(p) for p in expr.split(':')]
    except Exception:
        return None
    if any(n < 0 or n > 31 for n in nums):
        return None
    if len(nums) == 1:
        return (nums[0], nums[0])
    return (max(nums), min(nums))


def expand_instances(field, bits):
    """按实例展开（不折叠）：→ [(实例名, hi, lo), ...]；失败返回 []。"""
    b = bits.replace(' ', '')
    if not b or ',' in b:
        return []
    base = field.split(' (')[0].strip()
    pr = parse_params(field)
    if pr:
        var, lo, hi = pr
        pat = r'(?<![a-z])' + var + r'(?![a-z])'
        if re.search(pat, b):
            out = []
            for v in range(lo, hi + 1):
                r = _one(re.sub(pat, str(v), b))
                if r is None:
                    return []
                out.append((re.sub(pat, str(v), base), r[0], r[1]))
            return out
        return []
    r = _one(b)
    return [(base, r[0], r[1])] if r else []


def expand_ranges(field, bits):
    """兼容旧接口：折叠连续段 → [(hi,lo), ...]。"""
    inst = expand_instances(field, bits)
    if not inst:
        return []
    out = sorted(((hi, lo) for _n, hi, lo in inst), key=lambda t: -t[0])
    if len(out) > 1 and all(out[i][1] == out[i + 1][0] + 1 for i in range(len(out) - 1)):
        return [(out[0][0], out[-1][1])]
    return out


def _text_w(s):
    w = 0.0
    for ch in s:
        if ord(ch) > 0x2E7F:
            w += 1.9
        elif ch.isupper():
            w += 1.25
        elif ch.isdigit():
            w += 1.05
        elif ch.islower():
            w += 0.95
        else:
            w += 0.7
    return w


def _names_height(cells):
    """字段名行行高：按换行行数估算。cells=[(text, span_cols)]"""
    lines = 1
    for text, ncols in cells:
        if not text:
            continue
        cap = max(3.0, ncols * 7.2 * 0.92)
        need = int(_text_w(text) / cap) + 1
        lines = max(lines, need)
    return max(16, min(64, lines * 9.5 + 4))


def write_bitmap_sheet(wb, sheet_name, reg_list, has_reset=True):
    """reg_list: [dict(name, reset, offset, long_name, fields=[(field,bits,type),...]), ...]"""
    ws = wb.create_sheet(sheet_name[:31])
    setup_sheet(ws, title="%s / 32-bit Register Bit Map（手册样式：位31…16 / 15…0）" % sheet_name,
                last_col=LAST_COL)
    # 图例（表头上方，多页打印首页可见）
    ws.merge_cells(start_row=3, start_column=2, end_row=3, end_column=LAST_COL)
    _lg = ws.cell(row=3, column=2,
                  value="图例：字段名按实例展开（如 ENDIS_CTRL0…ENDIS_CTRL7）；灰色 \"0\" = 保留位（读 0，类型 r）；"
                        "字段名行下方为访问类型（rw/r/w/rh/rwh）；跨位31|16边界的字段在上下两半连续显示；"
                        "块末\"未展开\"行 = 无法定位的参数化字段原始定义（含位冲突说明）")
    _lg.font = font_caption()
    _lg.alignment = Alignment(horizontal='left', vertical='center', wrap_text=True)
    ws.row_dimensions[3].height = 26

    col = BIT0_COL
    for k in range(N_HALF):
        ws.column_dimensions[get_column_letter(col + k)].width = 7.2
    ws.column_dimensions['B'].width = 22

    def half_cells(spans, half_hi):
        """返回该半区的 [(iname, ftype, hi, lo)]（跨边界字段截断到本半区）。"""
        lo_min = half_hi - 15
        out = []
        for iname, hi, lo, ftype in spans:
            if hi >= lo_min and lo <= half_hi:
                out.append((iname, ftype, min(hi, half_hi), max(lo, lo_min)))
        return out

    def draw_names(row, cells, cover_half):
        """画字段名行；返回 [(text, ncols)] 用于行高计算。"""
        widths = []
        merged = set()
        for text, _ftype, hi, lo in cells:
            c_hi = col + (cover_half - hi)
            c_lo = col + (cover_half - lo)
            cell = ws.cell(row=row, column=c_hi, value=text)
            for c in range(c_hi, c_lo + 1):
                cc = ws.cell(row=row, column=c)
                cc.fill = _FIELD_FILL
            cell.alignment = Alignment(horizontal='center', vertical='center', wrap_text=True)
            cell.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_900)
            if c_lo > c_hi:
                ws.merge_cells(start_row=row, start_column=c_hi, end_row=row, end_column=c_lo)
            merged.update(range(c_hi, c_lo + 1))
            widths.append((text, c_lo - c_hi + 1))
        # 保留位（跳过合并区）
        for k in range(N_HALF):
            c = ws.cell(row=row, column=col + k)
            if (col + k) not in merged and c.value is None:
                c.value = '0'
                c.fill = _RESERVED_FILL
                c.alignment = Alignment(horizontal='center', vertical='center')
                c.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_600)
        return widths

    def draw_types(row, cells, cover_half):
        for _iname, text, hi, lo in cells:
            c_hi = col + (cover_half - hi)
            c_lo = col + (cover_half - lo)
            for c in range(c_hi, c_lo + 1):
                cc = ws.cell(row=row, column=c)
                cc.fill = _FIELD_FILL
            tc = ws.cell(row=row, column=c_hi, value=text if text else '')
            tc.alignment = Alignment(horizontal='center', vertical='center')
            tc.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_900)
            if c_lo > c_hi:
                ws.merge_cells(start_row=row, start_column=c_hi, end_row=row, end_column=c_lo)
        # 保留位类型（读合并区判定：本行合并格锚点之外即保留）
        merged_t = set()
        for mr in ws.merged_cells.ranges:
            if mr.min_row == mr.max_row == row and mr.min_col >= col:
                merged_t.update(range(mr.min_col, mr.max_col + 1))
        for k in range(N_HALF):
            c = ws.cell(row=row, column=col + k)
            if c.value is None and (col + k) not in merged_t:
                c.value = 'r'
                c.alignment = Alignment(horizontal='center', vertical='center')
                c.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_600)
            elif (col + k) not in merged_t:
                c.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_600)

    def draw_numbers(row, half_hi):
        for k in range(N_HALF):
            c = ws.cell(row=row, column=col + k, value=half_hi - k)
            c.alignment = Alignment(horizontal='center', vertical='center')
            c.font = Font(name=FONT_NAME, size=8, bold=True, color=PRIMARY)
        ws.row_dimensions[row].height = 13

    def grid_rows(rows, base_border_bottom=True):
        """三个块行加细网格 + 半区外框深色。"""
        for r in rows:
            for k in range(N_HALF):
                c = ws.cell(row=r, column=col + k)
                old = c.border
                c.border = Border(left=_DARK if k == 0 else (old.left or _THIN),
                                  right=_DARK if k == N_HALF - 1 else (old.right or _THIN),
                                  top=_THIN,
                                  bottom=_DARK if r == rows[-1] or not base_border_bottom else _THIN)
            # 上边线加深（位号行）
        for k in range(N_HALF):
            c = ws.cell(row=rows[0], column=col + k)
            old = c.border
            c.border = Border(left=old.left, right=old.right, top=_DARK, bottom=old.bottom)

    rn = 5
    for reg in reg_list:
        name = reg['name']
        # 标题行
        ncell = ws.cell(row=rn, column=2, value=name)
        ncell.font = Font(name=FONT_NAME, size=10, bold=HEADER_BOLD, color=PRIMARY)
        ncell.alignment = Alignment(horizontal='left', vertical='center')
        ws.merge_cells(start_row=rn, start_column=col, end_row=rn, end_column=LAST_COL)
        _cond = reg.get('cond') or ''
        if _cond and _cond != 'None':
            _title = '%s · %s（偏移 %s）' % (_cond, reg.get('long_name') or '', reg.get('offset') or '')
        else:
            _title = '%s（偏移 %s）' % (reg.get('long_name') or '', reg.get('offset') or '')
        tcell = ws.cell(row=rn, column=col, value=_title)
        tcell.font = Font(name=FONT_NAME, size=9, color=NEUTRAL_900)
        tcell.alignment = Alignment(horizontal='left', vertical='center')
        ws.row_dimensions[rn].height = 18
        rn += 1
        if has_reset:
            ws.merge_cells(start_row=rn, start_column=col, end_row=rn, end_column=LAST_COL)
            rc = ws.cell(row=rn, column=col,
                         value='Application Reset Value / 复位值: %s' % (reg.get('reset') or ''))
            rc.font = font_caption()
            rc.alignment = Alignment(horizontal='left', vertical='center')
            ws.row_dimensions[rn].height = 13
            rn += 1

        # 展开实例 + 位冲突检测
        cover = [False] * 32
        spans = []
        leftovers = []
        for fname, bits, ftype in reg['fields']:
            inst = expand_instances(fname, bits)
            if not inst:
                leftovers.append('%s @ %s' % (fname, bits))
                continue
            for iname, hi, lo in inst:
                if any(cover[b] for b in range(lo, hi + 1)):
                    leftovers.append('%s @ %s（与其他字段位冲突，未绘制）' % (fname, bits))
                    continue
                for b2 in range(lo, hi + 1):
                    cover[b2] = True
                spans.append((iname, hi, lo, ftype))

        # 高半区 31..16
        rows_h = [rn, rn + 1, rn + 2]
        draw_numbers(rn, 31)
        cells_h = half_cells(spans, 31)
        ws.row_dimensions[rn + 1].height = _names_height(_widths(cells_h))
        draw_names(rn + 1, cells_h, 31)
        draw_types(rn + 2, cells_h, 31)
        ws.row_dimensions[rn + 2].height = 13
        grid_rows(rows_h)
        # 低半区 15..0
        rows_l = [rn + 3, rn + 4, rn + 5]
        draw_numbers(rn + 3, 15)
        cells_l = half_cells(spans, 15)
        ws.row_dimensions[rn + 4].height = _names_height(_widths(cells_l))
        draw_names(rn + 4, cells_l, 15)
        draw_types(rn + 5, cells_l, 15)
        ws.row_dimensions[rn + 5].height = 13
        grid_rows(rows_l)
        rn += 6

        if leftovers:
            ws.merge_cells(start_row=rn, start_column=2, end_row=rn, end_column=LAST_COL)
            lc = ws.cell(row=rn, column=2, value='未展开：' + '；'.join(leftovers))
            lc.font = Font(name=FONT_NAME, size=8, color=NEUTRAL_600)
            lc.alignment = Alignment(horizontal='left', vertical='center', wrap_text=True)
            ws.row_dimensions[rn].height = 14
            rn += 1
        ws.row_dimensions[rn].height = 6   # 块间距
        rn += 1

    # 表头下沿深线（图例行底部）
    for c in range(2, LAST_COL + 1):
        cell = ws.cell(row=3, column=c)
        old = cell.border
        cell.border = Border(left=old.left, right=old.right, top=old.top, bottom=_DARK)
    ws.freeze_panes = 'C4'
    ws.page_setup.orientation = 'landscape'
    ws.page_setup.fitToWidth = 1
    ws.page_setup.fitToHeight = 0
    ws.sheet_properties.pageSetUpPr.fitToPage = True
    return rn - 1


def _widths(cells):
    """[(iname, ftype, hi, lo)] → [(text, ncols)]"""
    return [(t, hi - lo + 1) for t, _f, hi, lo in cells]
