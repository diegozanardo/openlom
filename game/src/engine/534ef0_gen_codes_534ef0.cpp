#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" J4Uint __cdecl bi_reverse_536940(J4Uint, int);

extern "C" void __cdecl gen_codes_534ef0(J4Ct *tree, int max_code, J4Ush *bl_count)
{
    J4Ush next_code[16];
    J4Ush code = 0;
    int bits;
    int n;

    for (bits = 1; bits <= 15; bits++) {
        next_code[bits] = code = (J4Ush)((code + bl_count[bits - 1]) << 1);
    }
    for (n = 0; n <= max_code; n++) {
        int len = tree[n].dl;
        if (len == 0)
            continue;
        tree[n].fc = (J4Ush)bi_reverse_536940(next_code[len]++, len);
    }
}
