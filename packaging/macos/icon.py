import struct
import sys
import zlib

N = 1024


def inside_round(x, y, lo, hi, r):
    cx = min(max(x, lo + r), hi - r)
    cy = min(max(y, lo + r), hi - r)
    return (x - cx) ** 2 + (y - cy) ** 2 <= r * r


def pixel(x, y):
    if not inside_round(x, y, 100, 924, 185):
        return (0, 0, 0, 0)
    dx, dy = x - 512, y - 512
    d = abs(dx) + abs(dy) * 0.72
    if d < 250:
        if dx < 0:
            return (250, 222, 132, 255) if dy < 0 else (214, 164, 66, 255)
        return (232, 190, 92, 255) if dy < 0 else (170, 118, 40, 255)
    ring = (dx * dx + dy * dy) ** 0.5
    if 336 <= ring <= 362:
        return (196, 170, 230, 255)
    t = (y - 100) / 824
    return (int(70 - 40 * t), int(44 - 26 * t), int(122 - 62 * t), 255)


def chunk(kind, data):
    return struct.pack(">I", len(data)) + kind + data + struct.pack(">I", zlib.crc32(kind + data))


rows = b"".join(b"\x00" + bytes(c for x in range(N) for c in pixel(x, y)) for y in range(N))
with open(sys.argv[1], "wb") as out:
    out.write(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", N, N, 8, 6, 0, 0, 0))
              + chunk(b"IDAT", zlib.compress(rows, 9)) + chunk(b"IEND", b""))
