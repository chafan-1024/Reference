# -*- coding: utf-8 -*-
"""Extract EVADC register field definitions from Part2 UM ch32 via PyMuPDF geometry. v4
- anchor: '(Application )?Reset Value:' bold row
- field names may carry (i=0-2) params, underscores; bits may be formulas (4*i+1:4*i, i+24)
- continuation lines: unified ordered items d/cd/sub by regex + x position
"""
import pymupdf, re, json, os

PDF = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'Infineon-AURIX_TC3xx_Part2-UserManual-v02_00-EN.pdf')
P0, P1 = 1116, 1265

doc = pymupdf.open(PDF)

ANCHOR_RE = re.compile(r'(?:Application )?Reset Value:')
SHORTNAME_RE = re.compile(r'^([A-Z][A-Za-z0-9]{1,15})(?:\s*\(([^)]*)\))?$')
FIELD_RE = re.compile(r'^(?P<f>[A-Z][A-Za-z0-9_]{0,13}(?: \([a-z]=\d+-\d+\))?)\s+(?P<b>[0-9ixy*+,:()\- ]+?)\s+(?P<t>rwh|rw|rh|r|w)\s+(?P<d>.+)$')
RESV_RE = re.compile(r'^(?:0\s+)?(?P<b>[0-9ixy*+,:()\- ]+?)\s+(?P<t>r|rw)\s+(?P<d>Reserved.*)$')
CODING_RE = re.compile(r'^((?:[01]{1,2}B|[0-9A-F]{1,4}H|\d+)\s+.+|\.\.\..*|….*|1\)\s.+|2\)\s.+)')

def page_rows(page):
    d = page.get_text('dict')
    items = []
    for blk in d['blocks']:
        for ln in blk.get('lines', []):
            txt = ''.join(s['text'] for s in ln['spans']).strip()
            if not txt:
                continue
            size = ln['spans'][0]['size']
            if size < 9.5:
                continue
            items.append((ln['bbox'][1], ln['bbox'][0], txt, 'Bold' in ln['spans'][0]['font'], size))
    items.sort(key=lambda it: (round(it[0], 1), it[1]))
    buckets = []
    for y, x, txt, bold, size in items:
        if buckets and abs(buckets[-1]['y'] - y) <= 5.0:
            buckets[-1]['items'].append((x, y, txt, bold, size))
        else:
            buckets.append(dict(y=y, items=[(x, y, txt, bold, size)]))
    rows = []
    for b in buckets:
        its = sorted(b['items'], key=lambda it: it[0])
        txt = '  '.join(it[2] for it in its)
        rows.append(dict(y=b['y'], x=min(it[0] for it in its), text=re.sub(r'\s+', ' ', txt).strip(),
                         bold=all(it[3] for it in its), size=max(it[4] for it in its)))
    return rows

regs, cur = [], None
name_hint, hint_age = None, 0

for p in range(P0, P1):
    for row in page_rows(doc[p]):
        t = row['text'].strip()
        if not t:
            continue
        body = row['size'] >= 10.5
        if hint_age > 0:
            hint_age -= 1
        if ANCHOR_RE.search(t) and row['bold'] and body and '(' in t:
            off_m = re.search(r'\((?P<off>[0-9A-F]{4}H(?:[+\w*\']*H?)*)\)', t)
            if off_m:
                cur = dict(name=name_hint or '?', cond=None, offset=off_m.group('off'), reset='',
                           page=p, fields=[])
                rst_m = re.search(r'Reset Value:\s*([0-9A-F ]+H)', t)
                if rst_m:
                    cur['reset'] = rst_m.group(1).strip()
                regs.append(cur)
                name_hint, hint_age = None, 0
            continue
        if row['bold'] and body:
            m = SHORTNAME_RE.match(t)
            if m:
                name_hint, hint_age = m.group(1), 3
                continue
        if cur is None or not body:
            continue
        mf = FIELD_RE.match(t)
        mr = RESV_RE.match(t)
        if mf:
            cur['fields'].append(dict(f=mf.group('f'), b=re.sub(r'\s', '', mf.group('b')),
                                      t=mf.group('t'), items=[('d', mf.group('d').strip())] if mf.group('d').strip() else []))
        elif mr:
            cur['fields'].append(dict(f='RESERVED', b=re.sub(r'\s', '', mr.group('b')),
                                      t=mr.group('t'), items=[('d', mr.group('d').strip())]))
        elif row['x'] >= 215 and cur['fields']:
            last = cur['fields'][-1]
            its = last['items']
            if CODING_RE.match(t):
                its.append(('cd', t))
            elif row['x'] >= 243 and its and its[-1][0] in ('cd', 'sub'):
                its.append(('sub', t))
            else:
                its.append(('d', t))

merged, order = {}, []
for blk in regs:
    if blk['name'] == '?':
        continue
    if blk['name'] not in merged:
        merged[blk['name']] = blk
        order.append(blk['name'])
    else:
        seen = {(f['f'], f['b']) for f in merged[blk['name']]['fields']}
        for f in blk['fields']:
            if (f['f'], f['b']) not in seen:
                merged[blk['name']]['fields'].append(f)

# known overrides: field rows the parser cannot fully recover
_OVR = {
    # REViNP field name was split across lines ('REViNP (i=0-' / '7)')
    'GxREVNP0': [dict(f='REViNP (i=0-7)', b='4*i+3:4*i', t='rw',
                      items=[('d', 'Service Request Node Pointer Result Event i'),
                             ('d', 'Routes the corresponding event trigger to one of the service request lines (nodes).'),
                             ('cd', '0H Select service request line 0 of group x'), ('cd', '…'),
                             ('cd', '3H Select service request line 3 of group x'),
                             ('cd', '4H Select shared service request line 0'), ('cd', '…'),
                             ('cd', '7H Select shared service request line 3')])],
    # name and bits both split ('CEViNP (i=8-' / '15)', '4*i-29:4*i-' / '32')
    'GxCEVNP1': [dict(f='CEViNP (i=8-15)', b='4*i-29:4*i-32', t='rw',
                      items=[('d', 'Service Request Node Pointer Channel Event i'),
                             ('d', 'Routes the corresponding event trigger to one of the service request lines (nodes).'),
                             ('cd', '0H Select service request line 0 of group x'), ('cd', '…'),
                             ('cd', '3H Select service request line 3 of group x'),
                             ('cd', '4H Select shared service request line 0'), ('cd', '…'),
                             ('cd', '7H Select shared service request line 3')])],
    'GxREVNP1': [dict(f='REViNP (i=8-15)', b='4*i-29:4*i-32', t='rw',
                      items=[('d', 'Service Request Node Pointer Result Event i'),
                             ('d', 'Routes the corresponding event trigger to one of the service request lines (nodes).'),
                             ('cd', '0H Select service request line 0 of group x'), ('cd', '…'),
                             ('cd', '3H Select service request line 3 of group x'),
                             ('cd', '4H Select shared service request line 0'), ('cd', '…'),
                             ('cd', '7H Select shared service request line 3')])],
}
for nm, flds in _OVR.items():
    if nm in merged and not merged[nm]['fields']:
        merged[nm]['fields'] = [dict(f) for f in flds]

out = [merged[k] for k in order]
with open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'evadc_registers_raw.json'), 'w', encoding='utf-8') as fh:
    json.dump(out, fh, ensure_ascii=False, indent=1)

VALID = set("""CLC ID OCS KRSTCLR KRST0 KRST1 ACCEN0 GLOBCFG ACCPROT0 ACCPROT1 ACCPROT2
GLOBICLASSi GLOBBOUND GLOBEFLAG GLOBEVNP GLOBTF GLOBTE GLOBRCR GLOBRES GLOBRESD EMUXSEL
GxTRCTR GxARBCFG GxARBPR GxANCFG GxICLASSi GxALIAS GxBOUND GxSYNCTR GxQCTRLi GxQMRi GxQSRi
GxQ0Ri GxQINRi GxQBURi GxREQTMi GxREQTSi GxCEFLAG GxREFLAG GxSEFLAG GxCEFCLR GxREFCLR
GxSEFCLR GxCEVNP0 GxCEVNP1 GxREVNP0 GxREVNP1 GxSEVNP GxSRACT GxEMUXCTR GxEMUXCS GxVFR
GxCHCTRy GxRCRy GxRESy GxRESDy FCxFCCTRL FCxFCM FCxFCRAMP0 FCxFCRAMP1 FCxFCBFL FCxFCHYST""".split())

print('blocks:', len(regs), 'unique:', len(out))
missing = VALID - set(out_names := [rg['name'] for rg in out])
extra = set(out_names) - VALID
print('missing:', sorted(missing))
print('extra:', sorted(extra))
for rg in out:
    nf = len(rg['fields'])
    flag = ' <<<' if (rg['name'] in VALID and nf == 0) else ''
    print(f"{rg['name']:14s} fields={nf:2d} page={rg['page']} off={rg['offset']}{flag}")
