#!/usr/bin/env python3
"""Make the data objects the game is built with: gendata.py TEMPLATE_DIR OUT_DIR PAGE_SIZE

The objects hold the symbols and pointers of the original data and zeros everywhere else. lom_data_table.cpp says which
bytes of the player's lomse.exe the game copies over the zeros when it starts (platform/src/native/data_native.c)."""
import hashlib, os, sys

IMAGES = (("gap_data0.cpp", "lom_gap_data0"), ("gap_rdata0.cpp", "lom_gap_rdata0"))


def refs(line):
    """(zeros, None) or (size, offset in the executable) for each reference of an @ line."""
    for ref in line[1:].split():
        if ref[0] == "z":
            yield int(ref[1:]), None
        else:
            at, size = ref.split(":")
            yield int(size), int(at, 16)


def read(template, name):
    with open(os.path.join(template, name + ".in"), encoding="latin-1", newline="") as fh:
        return fh.readlines()


def layout(lines):
    """The lines with zeros for the references, the pieces (offset in the object, offset in the exe, size), the size."""
    out, pieces, at = [], [], 0
    for line in lines:
        if line.startswith("@"):
            total = 0
            for size, source in refs(line):
                if source is not None:
                    pieces.append((at + total, source, size))
                total += size
            at += total
            out.append('".zero %d\\n"\n' % total)
            continue
        if line.startswith('".zero '):
            at += int(line[7:-4])
        elif line.startswith('".quad '):
            at += 8
        elif line.startswith('".') and not line.startswith(('".globl ', '".set ', '".section ', '".p2align ')):
            raise SystemExit("a template line this cannot place: " + line)
        out.append(line)
    return out, pieces, at


def list_digest(template):
    """Identifies the references, so that data.sha256 cannot silently belong to other ones."""
    text = "".join(l for name, _base in IMAGES for l in read(template, name) if l.startswith("@"))
    return hashlib.sha256(text.encode()).hexdigest()


def write(path, text):
    with open(path, "w", encoding="latin-1", newline="") as fh:
        fh.write(text)


def main():
    if len(sys.argv) != 4:
        raise SystemExit(__doc__)
    template, out, page = sys.argv[1], sys.argv[2], int(sys.argv[3])
    with open(os.path.join(template, "data.sha256")) as fh:
        digests = dict(reversed(l.split()) for l in fh)
    if digests["references"] != list_digest(template):
        raise SystemExit("error: the references in game/data-template changed: run game/tools/datatemplate.py")
    os.makedirs(out, exist_ok=True)
    table, declared, span = [], [], 0
    for name, base in IMAGES:
        lines, pieces, size = layout(read(template, name))
        if base == "lom_gap_rdata0":
            span = -(-size // page) * page
            align = '".p2align %d\\n"\n' % (page.bit_length() - 1)
            lines[lines.index('".p2align 4\\n"\n')] = align
            end = len(lines) - 1 - lines[::-1].index(");\n")
            lines[end:end] = ['".globl _lom_data_rdata_pad\\n"\n', '"_lom_data_rdata_pad:\\n"\n',
                              '".zero %d\\n"\n' % (span - size)]
        write(os.path.join(out, name), "".join(lines))
        declared.append('extern "C" uint8_t %s[];\n' % base)
        table += ["    {%s + %d, 0x%x, %d},\n" % (base, at, source, length) for at, source, length in pieces]
    digest = ", ".join("0x" + digests["bytes"][i:i + 2] for i in range(0, 64, 2))
    write(os.path.join(out, "lom_data_table.cpp"), "".join(
        ['#include "native/lom_data.h"\n'] + declared +
        ['extern "C" const lom_data_piece lom_data_pieces[] = {\n'] + table +
        ['};\nextern "C" const unsigned lom_data_piece_count = %d;\n' % len(table),
         'extern "C" const uint8_t lom_data_digest[32] = {%s};\n' % digest,
         'extern "C" uint8_t *const lom_data_rdata = lom_gap_rdata0;\n',
         'extern "C" const size_t lom_data_rdata_span = %d;\n' % span]))


if __name__ == "__main__":
    main()
