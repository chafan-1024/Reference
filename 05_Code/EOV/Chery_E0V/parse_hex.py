def parse_hex(path, regions):
    data = {}
    with open(path, 'r') as f:
        base = 0
        for line in f:
            line = line.strip()
            if not line.startswith(':'):
                continue
            b = bytes.fromhex(line[1:])
            count = b[0]
            addr  = (b[1] << 8) | b[2]
            rtype = b[3]
            if rtype == 0x04:
                base = ((b[4] << 8) | b[5]) << 16
            elif rtype == 0x00:
                full_addr = base | addr
                for i in range(count):
                    data[full_addr + i] = b[4 + i]
    for name, (start, size) in regions.items():
        raw = [data.get(start + i, 0xFF) for i in range(size)]
        hex_str = ' '.join(f'{x:02X}' for x in raw)
        asc = ''.join(chr(x) if 32 <= x < 127 else '.' for x in raw)
        print(f'{name}  0x{start:08X} - 0x{start+size-1:08X}')
        print(f'  HEX  : {hex_str}')
        print(f'  ASCII: {asc}')
        print()

parse_hex(
    r'D:\WorkSpace\00_Project\Chery_E0V\git_Chery_E0V_Boot\E0V_PBL\PBL_Release\Debug_ZP_PBL_E0V_ELSD1111\ZP_PBL_E0V_ELSD.hex',
    {
        'CBootVersion_F18A': (0xa0013c30, 10),
        'PartNumber_F187':   (0xa0013c3c, 16),
        'SWVersion_F089':    (0xa0013c4c, 24),
    }
)
