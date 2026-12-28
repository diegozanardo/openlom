import array, struct, sys


def field(data):
    pe = struct.unpack_from('<I', data, 0x3c)[0]
    if data[:2] != b'MZ' or data[pe:pe + 4] != b'PE\0\0':
        raise SystemExit('not a Windows program')
    return pe + 24 + 64


def checksum(data):
    at = field(data)
    if at % 4:
        raise SystemExit('the checksum field is not aligned')
    words = array.array('H', data[:at] + bytes(4) + data[at + 4:] + bytes(len(data) % 2))
    if sys.byteorder == 'big':
        words.byteswap()
    total = sum(words)
    while total >> 16:
        total = (total & 0xffff) + (total >> 16)
    return total + len(data)


for path in sys.argv[1:]:
    with open(path, 'r+b') as fh:
        data = bytearray(fh.read())
        struct.pack_into('<I', data, field(data), checksum(data))
        fh.seek(0)
        fh.write(data)
    with open(path, 'rb') as fh:
        data = fh.read()
    stored = struct.unpack_from('<I', data, field(data))[0]
    if stored != checksum(data):
        raise SystemExit('%s: wrong PE checksum after writing it' % path)
    print('%s: PE checksum %08x' % (path, stored))
