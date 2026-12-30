# -*- coding: utf-8 -*-
"""Normalize parsed register JSON into flat rows + emit translation worklist."""
import json, os, sys

_R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
raw = json.load(open(os.path.join(_R, sys.argv[1] if len(sys.argv) > 1 else 'evadc_registers_raw.json'), encoding='utf-8'))
OUTJSON = os.path.join(_R, sys.argv[2] if len(sys.argv) > 2 else 'evadc_fields_flat.json')
OUTTXT = os.path.join(_R, sys.argv[3] if len(sys.argv) > 3 else 'evadc_worklist.txt')

def flatten(items):
    """Return (desc_lines, coding_lines) where sub lines are merged into the
    preceding coding entry (indent preserved via leading marker '\\n  ')."""
    desc, codings = [], []
    cur_cd = None
    for kind, txt in items:
        if kind == 'd':
            desc.append(txt)
            cur_cd = None
        elif kind == 'cd':
            cur_cd = [txt]
            codings.append(cur_cd)
        else:  # sub
            if cur_cd is not None:
                cur_cd.append(txt)
            else:
                desc.append(txt)
    desc_txt = ' '.join(desc).strip()
    coding_txts = ['\n'.join(cd) for cd in codings]
    return desc_txt, coding_txts

rows = []
for rg in raw:
    for f in rg['fields']:
        if f['f'] == 'RESERVED':
            continue
        d, c = flatten(f['items'])
        rows.append(dict(reg=rg['name'], field=f['f'], bits=f['b'], type=f['t'],
                         desc_en=d, coding_en=c))

json.dump(rows, open(OUTJSON, 'w', encoding='utf-8'),
          ensure_ascii=False, indent=1)

# worklist for translation
with open(OUTTXT, 'w', encoding='utf-8') as fh:
    cur_reg = None
    for r in rows:
        if r['reg'] != cur_reg:
            cur_reg = r['reg']
            fh.write(f"\n===== {cur_reg} =====\n")
        fh.write(f"[{r['field']} | {r['bits']} | {r['type']}] {r['desc_en']}\n")
        for cd in r['coding_en']:
            fh.write(f"    CD| {cd}\n")
print('flat rows:', len(rows))
