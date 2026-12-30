# -*- coding: utf-8 -*-
"""从 PDF① Part2 UM 为无法展开的参数化字段取证真实参数范围。
方法：寄存器位图行会列出 BASE7 BASE6 ... BASE0 这类实例 token，
取最大数字即参数上界；同时抓取页面里显式的 'x = 0-7' 注记。
输出人工复核表。
"""
import json
import re
import sys

import pymupdf

ROOT = r'D:\WorkSpace\01_Reference\00_MCU数据手册\英飞凌\TC3XX'
PDF = ROOT + r'\Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf'
doc = pymupdf.open(PDF)
meta = {m['name']: m for m in json.load(open(ROOT + r'\gtm_meta.json', encoding='utf-8'))}
ff = json.load(open(ROOT + r'\gtm_fields_flat.json', encoding='utf-8'))

sys.path.insert(0, ROOT + r'\scripts')
XL = r"C:\Users\DELL\.zcode\cli\plugins\cache\zcode-plugins-official\document-skills\0.1.4\skills\xlsx"
for s in (XL, XL + r'\templates', ROOT + r'\scripts'):
    if s not in sys.path:
        sys.path.insert(0, s)
from bitmap_sheet import expand_ranges

VARS = 'xyzkmn'


def base_of(field):
    """去掉尾随变量字母得到基名：'ENDIS_CHx'->'ENDIS_CH'，'MCA_0_x'->'MCA_0_'"""
    m = re.match(r'^(.*?)([a-z])?$', field.split('(')[0].strip())
    name = field.split('(')[0].strip()
    # 逐个尝试：去掉末尾单个小写字母（若去掉后仍以字母/数字/下划线结尾）
    for cut in (1, 2):
        cand = name[:-cut] if len(name) > cut else name
        if cand and (name[-cut].islower() and name[-cut] in VARS) or (cut == 1 and name[-1] in VARS):
            return cand, name[-cut] if name[-1] in VARS else None
    return name, None


def page_tokens(reg):
    p = meta[reg]['page']
    text = doc[p].get_text('text') + '\n' + doc[p + 1].get_text('text')
    return text, p


def harvest(reg, field, bits):
    """返回 (建议范围, 证据)"""
    text, p = page_tokens(reg)
    name = field.split('(')[0].strip()
    var = None
    m = re.search(r'\(([a-z])=(\d+)-(\d+)?\)?', field)
    declared = None
    if m:
        var, lo, hi = m.group(1), int(m.group(2)), m.group(3)
        if hi is not None:
            return (var, lo, int(hi)), '字段名已声明(完整)'
        declared = (var, lo, None)
        var = m.group(1)
    # 位域表达式里的变量
    bvars = sorted(set(re.findall(r'(?<![A-Za-z0-9])([a-z])(?![A-Za-z0-9])', bits.replace(' ', ''))))
    if var is None:
        var = bvars[0] if bvars else None
    if var is None:
        return None, '无变量'
    # 位图行 token：BASE0..BASEn
    base = name[:-1] if name[-1] in VARS else name
    toks = re.findall(re.escape(base) + r'(\d{1,2})(?![A-Za-z0-9_])', text)
    ev = []
    if toks:
        nums = [int(t) for t in toks]
        lo = min(nums)
        hi = max(nums)
        if declared and declared[1] != lo:
            ev.append('注记lo=%s 与token lo=%d 不一致，以token为准' % (declared[1], lo))
        return (var, lo, hi), '位图token %s%s..%s%s (p%d) %s' % (base, lo, base, hi, p, ';'.join(ev))
    # 显式注记
    notes = re.findall(r'(?<![A-Za-z])' + var + r'\s*=\s*(\d+)\s*[-\u2013]\s*(\d+)', text)
    if notes:
        lo, hi = int(notes[0][0]), int(notes[0][1])
        return (var, lo, hi), '页面注记 %s=%d-%d (p%d)' % (var, lo, hi, p)
    return None, '未找到token或注记 (p%d) base=%s' % (p, base)


rows = []
for f in ff:
    if expand_ranges(f['field'], f['bits']):
        continue
    rng, ev = harvest(f['reg'], f['field'], f['bits'])
    rows.append((f['reg'], f['field'], f['bits'], rng, ev))

print('%-24s %-22s %-16s %-10s %s' % ('REG', 'FIELD', 'BITS', '建议', '证据'))
for reg, field, bits, rng, ev in rows:
    r = ('%s=%d-%d' % rng) if rng else '???'
    print('%-24s %-22s %-16s %-10s %s' % (reg, field, bits, r, ev))
print('\n共 %d 条' % len(rows))
