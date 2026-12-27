#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" int __cdecl huft_build_538000(J4Uint *, J4Uint, J4Uint, const J4Uint *, const J4Uint *, J4Huft **, J4Uint *, J4ZStreamI *);
extern "C" void *__cdecl falloc_538750(void *, J4Uint, J4Uint);

extern "C" int __cdecl inflate_trees_fixed_538600(J4Uint *bl, J4Uint *bd, J4Huft **tl, J4Huft **td)
{
    if (!g_5d51f0) {
        int k;
        int fixed_left;
        J4Uint c[288];
        J4ZStreamI z;

        z.opaque = (void *)&fixed_left;
        fixed_left = 530;
        z.zalloc = falloc_538750;
        z.zfree = 0;
        for (k = 0; k < 144; k++)
            c[k] = 8;
        for (; k < 256; k++)
            c[k] = 9;
        for (; k < 280; k++)
            c[k] = 7;
        for (; k < 288; k++)
            c[k] = 8;
        g_5d51ec = 7;
        huft_build_538000(c, 288, 257, g_54eca0, g_54ed20, &g_5d4154, &g_5d51ec, &z);

        for (k = 0; k < 30; k++)
            c[k] = 5;
        g_5d51e8 = 5;
        huft_build_538000(c, 30, 0, g_54eda0, g_54ee18, &g_5d4150, &g_5d51e8, &z);
        g_5d51f0 = 1;
    }
    *bl = g_5d51ec;
    *bd = g_5d51e8;
    *tl = g_5d4154;
    *td = g_5d4150;
    return 0;
}
