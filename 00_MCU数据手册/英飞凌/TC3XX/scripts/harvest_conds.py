# -*- coding: utf-8 -*-
"""从 PDF① Part2 UM 抓取每个 GTM 寄存器标题行的实例范围（如 (i=0-4;j=0-1,4-5)），
写入 evadc_registers_raw.json 的 cond 字段（同时供总览"实例条件"列与位图块标题使用）。"""
import json
import os
import re

import pymupdf

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
doc = pymupdf.open(os.path.join(ROOT, 'Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf'))
RR = os.path.join(ROOT, 'evadc_registers_raw.json')
rr = json.load(open(RR, encoding='utf-8'))

ok = miss = 0
for r in rr:
    name = r['name']
    p = r.get('page')
    if p is None:
        r['cond'] = 'None'
        miss += 1
        continue
    text = doc[p].get_text('text') + '\n' + doc[p + 1].get_text('text')
    cond = None
    # NAME (…)，内容含 变量=数字 才算实例范围（排除偏移 (02800CH)）
    for m in re.finditer(re.escape(name) + r'\s*\(([^()]{1,60})\)', text):
        inner = m.group(1).strip()
        if re.search(r'[a-z]\s*=\s*\d', inner):
            cond = '(%s)' % re.sub(r'\s+', '', inner)
            break
    r['cond'] = cond if cond else 'None'
    if cond:
        ok += 1
    else:
        miss += 1

json.dump(rr, open(RR, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
print('抓到实例范围: %d / %d' % (ok, len(rr)))
for r in rr[:0]:
    pass
print('示例:', [(r['name'], r['cond']) for r in rr if r['name'] in
      ('CDTMi_DTMj_CTRL', 'TOMi_TGC0_GLB_CTRL', 'TBU_CHEN', 'MCSi_CTRG')])
