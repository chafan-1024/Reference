# -*- coding: utf-8 -*-
"""Extract TC38x EVADC analog (T316) and digital (T317) connection tables to JSON."""
import pymupdf, re, json, os
_R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

doc = pymupdf.open(os.path.join(_R, 'Infineon-AURIX_TC38x-UserManual-v02_00-EN.pdf'))

def page_rows(page):
    d = page.get_text('dict')
    items = []
    for blk in d['blocks']:
        for ln in blk.get('lines', []):
            txt = ''.join(s['text'] for s in ln['spans']).strip()
            if not txt:
                continue
            if ln['spans'][0]['size'] < 9.5:
                continue
            items.append((ln['bbox'][1], ln['bbox'][0], txt))
    items.sort(key=lambda it: (round(it[0], 1), it[1]))
    buckets = []
    for y, x, txt in items:
        if buckets and abs(buckets[-1]['y'] - y) <= 5.0:
            buckets[-1]['items'].append((x, txt))
        else:
            buckets.append(dict(y=y, items=[(x, txt)]))
    return buckets

SKIP_PAT = re.compile(r'^(User.s Manual|OPEN MARKET|AURIX™|EVADCV\d|Enhanced Versatile|Table 31[67]|Signal |Table 31[67] .*(cont)|2021-02|\d+-\d+$)')

def extract(pages, cuts, ncols):
    rows = []
    for p in pages:
        for b in page_rows(doc[p]):
            cells = [''] * ncols
            sec = True
            for x, txt in sorted(b['items']):
                t = re.sub(r'\s+', ' ', txt).strip()
                if not t:
                    continue
                col = 0
                for c in range(ncols - 1):
                    if x >= cuts[c]:
                        col = c + 1
                if col > 0 and t:
                    sec = False
                if cells[col]:
                    cells[col] += ' ' + t
                else:
                    cells[col] = t
            joined = ' '.join(cells).strip()
            if not joined or SKIP_PAT.search(joined):
                continue
            rows.append(dict(sec=sec, cells=[re.sub(r'\s+', ' ', c).strip() for c in cells],
                             pdf_page=p, um_page=p - 855))
    return rows

t316 = extract(range(859, 864), [150, 232], 3)
t317 = extract(range(864, 869), [150, 185, 302], 4)

json.dump(t316, open(os.path.join(_R, 'tc38x_analog_conn.json'), 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
json.dump(t317, open(os.path.join(_R, 'tc38x_digital_conn.json'), 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
print('analog rows:', len(t316), 'digital rows:', len(t317))
for r in t316[:14]:
    print(r)
print('...')
for r in t317[:12]:
    print(r)
