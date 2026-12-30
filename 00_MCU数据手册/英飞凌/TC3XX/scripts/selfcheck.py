# -*- coding: utf-8 -*-
"""位图工作表自查（手册样式版）：
1) 结构：模块字段表 <-> 位图表 配对、寄存器顺序/数量一致
2) 块完整：位号行 31/15 正确、名字格无空白、类型行存在
3) 一致性：位图实例 (字段名, hi, lo) 与字段明细重放的展开结果一致
4) 复位值：GTM 标题行复位值 = 源数据 reset
5) 静默丢弃：位冲突跳过的实例单独列出
"""
import os
import sys

XLSX_SKILL_DIR = r"C:\Users\DELL\.zcode\cli\plugins\cache\zcode-plugins-official\document-skills\0.1.4\skills\xlsx"
HERE = os.path.dirname(os.path.abspath(__file__))
for _sub in [XLSX_SKILL_DIR, os.path.join(XLSX_SKILL_DIR, 'templates'), HERE]:
    if _sub not in sys.path:
        sys.path.insert(0, _sub)
from openpyxl import load_workbook

from bitmap_sheet import expand_instances

ROOT = os.path.dirname(HERE)
GTM_XLSX = os.path.join(ROOT, 'TC3xx_GTM寄存器中英对照_完整版.xlsx')
EV_XLSX = os.path.join(ROOT, 'TC3xx_EVADC寄存器中英对照_完整版.xlsx')
BIT0, NH = 3, 16

issues = []
dropped_all = []


def read_bitmap(ws):
    """解析手册样式位图块 → (has_reset, rows)；rows=(name, reset, inst[(iname,hi,lo)], leftover)"""
    has_reset = False
    rows = []
    r = 5
    while r <= ws.max_row:
        name = ws.cell(row=r, column=2).value
        if name is None or not str(name).strip() or str(name).startswith(('未展开', '图例')):
            r += 1
            continue
        name = str(name).strip()
        rn = r + 1
        reset = ''
        v = ws.cell(row=rn, column=BIT0).value
        if v is not None and 'Application Reset' in str(v):
            reset = str(v).split(':', 1)[-1].strip()
            has_reset = True
            rn += 1
        if str(ws.cell(row=rn, column=BIT0).value) != '31':
            issues.append(('ERR', '%s!%s(r%d)' % (ws.title, name, r), '块结构异常：缺位号31行'))
            r = rn + 2
            continue
        inst = []
        anomalies = []
        for base in (31, 15):
            half = rn if base == 31 else rn + 3
            names_row = half + 1
            if str(ws.cell(row=half, column=BIT0).value) != str(base):
                anomalies.append('位号行首格=%r 预期%d' % (ws.cell(row=half, column=BIT0).value, base))
                continue
            merged_cols = set()
            for mr in ws.merged_cells.ranges:
                if mr.min_row == mr.max_row == names_row and BIT0 <= mr.min_col < BIT0 + NH:
                    hi = base - (mr.min_col - BIT0)
                    lo = base - (mr.max_col - BIT0)
                    label = ws.cell(row=names_row, column=mr.min_col).value
                    if label not in (None, '0', ''):
                        inst.append((str(label), hi, lo))
                    merged_cols.update(range(mr.min_col, mr.max_col + 1))
            for k in range(NH):
                c = BIT0 + k
                if c in merged_cols:
                    continue
                v2 = ws.cell(row=names_row, column=c).value
                if v2 in (None, ''):
                    anomalies.append('位%d 名字格空白' % (base - k))
                elif str(v2) != '0':
                    inst.append((str(v2), base - k, base - k))
        if anomalies:
            issues.append(('ERR', '%s!%s(r%d)' % (ws.title, name, r), '; '.join(anomalies[:4])))
        lv = ''
        cand = ws.cell(row=rn + 6, column=2).value
        if cand is not None and str(cand).startswith('未展开'):
            lv = str(cand)
        rows.append((name, reset, inst, lv))
        r = rn + 6 + (1 if lv else 0) + 1
    return has_reset, rows


def read_field_sheet(ws, name_col, field_col, bits_col, type_col):
    out = []
    idx = {}
    cur = None
    r = 5
    while True:
        nm = ws.cell(row=r, column=name_col).value
        fld = ws.cell(row=r, column=field_col).value
        bits = ws.cell(row=r, column=bits_col).value
        typ = ws.cell(row=r, column=type_col).value
        if nm is None and fld is None and bits is None:
            break
        nm = str(nm).strip() if nm else ''
        if nm.startswith('注'):
            break
        if nm and nm not in idx:
            idx[nm] = len(out)
            out.append((nm, []))
            cur = nm
        if cur is None:
            issues.append(('ERR', '%s!r%d' % (ws.title, r), '字段行缺少寄存器名'))
        else:
            out[idx[cur]][1].append((str(fld) if fld else '', str(bits) if bits else '',
                                     str(typ) if typ else ''))
        r += 1
    return out


def simulate(fields_list):
    """按生成器逻辑重放 → (inst[(iname,hi,lo)], leftover_str, dropped)"""
    cover = [False] * 32
    inst, leftovers, dropped = [], [], []
    for fname, bits, ftype in fields_list:
        ex = expand_instances(fname, bits)
        if not ex:
            leftovers.append('%s @ %s' % (fname, bits))
            continue
        for iname, hi, lo in ex:
            if any(cover[b] for b in range(lo, hi + 1)):
                dropped.append((fname, bits, '%d:%d' % (hi, lo)))
                leftovers.append('%s @ %s（与其他字段位冲突，未绘制）' % (fname, bits))
                continue
            for b2 in range(lo, hi + 1):
                cover[b2] = True
            inst.append((iname, hi, lo))
    return inst, ('未展开：' + '；'.join(leftovers)) if leftovers else '', dropped


def split_halves(inst):
    """按位图 31|16 两半拆分实例（与生成器 half_cells 一致）。"""
    out = []
    for iname, hi, lo in inst:
        if hi >= 16:
            out.append((iname, min(hi, 31), max(lo, 16)))
        if lo <= 15:
            out.append((iname, min(hi, 15), lo))
    return out


def compare_pair(bm_ws, fs_ws, name_col, field_col, bits_col, type_col):
    has_reset, bm_rows = read_bitmap(bm_ws)
    fs_regs = read_field_sheet(fs_ws, name_col, field_col, bits_col, type_col)
    bm_names = [x[0] for x in bm_rows]
    fs_names = [x[0] for x in fs_regs]
    if sorted(bm_names) != sorted(fs_names):
        issues.append(('ERR', bm_ws.title, '寄存器集合不一致 仅位图:%s 仅明细:%s'
                       % ([n for n in bm_names if n not in set(fs_names)][:5],
                          [n for n in fs_names if n not in set(bm_names)][:5])))
    elif bm_names != fs_names:
        issues.append(('WARN', bm_ws.title, '寄存器顺序与明细不同'))
    fs_map = dict(fs_regs)
    n_inst = n_drop = n_lv = 0
    for name, _reset, drawn, lv_drawn in bm_rows:
        fl = fs_map.get(name)
        if fl is None:
            continue
        inst, lv, dropped = simulate(fl)
        exp = split_halves(inst)
        n_inst += len(drawn)
        n_lv += 1 if lv else 0
        if set(drawn) != set(exp):
            miss = [s for s in exp if s not in set(drawn)]
            extra = [s for s in drawn if s not in set(exp)]
            issues.append(('ERR', '%s!%s' % (bm_ws.title, name),
                           '实例不一致 缺少:%s 多出:%s' % (miss[:4], extra[:4])))
        if (lv_drawn or '') != lv:
            issues.append(('ERR', '%s!%s' % (bm_ws.title, name),
                           '未展开行不一致 图:%r 期望:%r' % (lv_drawn[:50], lv[:50])))
        for fname, bits, span in dropped:
            dropped_all.append((bm_ws.title, name, fname, bits, span))
        n_drop += len(dropped)
    return len(bm_rows), n_inst, n_drop, n_lv, has_reset


def main():
    import json
    rst_src = {r['name']: (r.get('reset') or '')
               for r in json.load(open(os.path.join(ROOT, 'evadc_registers_raw.json'),
                                       encoding='utf-8'))}

    print('================ GTM ================')
    wb = load_workbook(GTM_XLSX, data_only=False)
    names = wb.sheetnames
    mods = [n for n in names if n.endswith('位图')]
    print('位图sheet数:', len(mods))
    tot_regs = tot_inst = tot_drop = tot_lv = 0
    rst_bad = 0
    for m in mods:
        base = m[:-2]
        if base not in names:
            issues.append(('ERR', m, '找不到配对字段表 %s' % base))
            continue
        if names.index(m) != names.index(base) + 1:
            issues.append(('WARN', m, '位图未紧跟字段表之后'))
        nr, ni, nd, nl, _ = compare_pair(wb[m], wb[base], 2, 4, 5, 6)
        # 复位值
        _hr, rows = read_bitmap(wb[m])
        for name, reset, _i, _l in rows:
            exp = rst_src.get(name)
            if exp is None:
                issues.append(('WARN', '%s!%s' % (m, name), '复位值源缺失'))
            elif reset != exp:
                issues.append(('ERR', '%s!%s' % (m, name), '复位值不一致 图:%r 源:%r' % (reset, exp)))
                rst_bad += 1
        tot_regs += nr; tot_inst += ni; tot_drop += nd; tot_lv += nl
        print('  %-14s 寄存器%3d 实例%4d 未展开%3d 冲突%3d' % (base, nr, ni, nl, nd))
    print('GTM合计: 寄存器%d 实例%d 未展开%d 冲突丢弃%d' % (tot_regs, tot_inst, tot_lv, tot_drop))

    print('================ EVADC ================')
    wb2 = load_workbook(EV_XLSX, data_only=False)
    hr, rows = read_bitmap(wb2['寄存器位图'])
    fs_regs = read_field_sheet(wb2['字段明细'], 3, 5, 6, 7)
    fs_map = dict(fs_regs)
    bm_names = [x[0] for x in rows]
    fs_names = [x[0] for x in fs_regs]
    if sorted(bm_names) != sorted(fs_names):
        issues.append(('ERR', 'EVADC位图', '寄存器集合不一致 仅位图:%s 仅明细:%s'
                       % ([n for n in bm_names if n not in set(fs_names)][:5],
                          [n for n in fs_names if n not in set(bm_names)][:5])))
    ns = nd = nl = 0
    for name, _r, drawn, lv_drawn in rows:
        fl = fs_map.get(name)
        if fl is None:
            continue
        inst, lv, dropped = simulate(fl)
        exp = split_halves(inst)
        ns += len(drawn); nl += 1 if lv else 0
        if set(drawn) != set(exp):
            miss = [s for s in exp if s not in set(drawn)]
            extra = [s for s in drawn if s not in set(exp)]
            issues.append(('ERR', 'EVADC位图!%s' % name,
                           '实例不一致 缺少:%s 多出:%s' % (miss[:4], extra[:4])))
        if (lv_drawn or '') != lv:
            issues.append(('ERR', 'EVADC位图!%s' % name,
                           '未展开行不一致 图:%r 期望:%r' % (lv_drawn[:50], lv[:50])))
        for fname, bits, span in dropped:
            dropped_all.append(('EVADC位图', name, fname, bits, span))
        nd += len(dropped)
    print('EVADC: 寄存器%d 实例%d 未展开%d 冲突丢弃%d' % (len(rows), ns, nl, nd))

    print('================ 冲突丢弃明细（前20） ================')
    for t in dropped_all[:20]:
        print('  %s | %s | %s @ %s -> %s' % t)
    print('冲突丢弃总数:', len(dropped_all))

    print('================ 问题清单 ================')
    by_lvl = {}
    for lvl, loc, desc in issues:
        by_lvl.setdefault(lvl, []).append((loc, desc))
    for lvl in ('ERR', 'WARN'):
        lst = by_lvl.get(lvl, [])
        print('%s x%d' % (lvl, len(lst)))
        for loc, desc in lst[:25]:
            print('  [%s] %s' % (loc, desc))


if __name__ == '__main__':
    main()
