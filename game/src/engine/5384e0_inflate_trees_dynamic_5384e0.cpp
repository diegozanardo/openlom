#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" int __cdecl huft_build_538000(J4Uint *, J4Uint, J4Uint, const J4Uint *, const J4Uint *, J4Huft **, J4Uint *, J4ZStreamI *);
extern "C" int __cdecl inflate_trees_free_538770(J4Huft *, J4ZStreamI *);

extern "C" int __cdecl inflate_trees_dynamic_5384e0(J4Uint nl, J4Uint nd, J4Uint *c, J4Uint *bl, J4Uint *bd, J4Huft **tl, J4Huft **td, J4ZStreamI *z)
{
    int r;

    r = huft_build_538000(c, nl, 257, g_54eca0, g_54ed20, tl, bl, z);
    if (r != 0 || *bl == 0) {
        if (r == -3)
            z->msg = (char *)"oversubscribed literal/length tree";
        else if (r != -4) {
            inflate_trees_free_538770(*tl, z);
            z->msg = (char *)"incomplete literal/length tree";
            r = -3;
        }
        return r;
    }

    r = huft_build_538000(c + nl, nd, 0, g_54eda0, g_54ee18, td, bd, z);
    if (r != 0 || (*bd == 0 && nl > 257)) {
        if (r == -3)
            z->msg = (char *)"oversubscribed distance tree";
        else if (r == -5) {
            inflate_trees_free_538770(*td, z);
            z->msg = (char *)"incomplete distance tree";
            r = -3;
        } else if (r != -4) {
            z->msg = (char *)"empty distance tree with lengths";
            r = -3;
        }
        inflate_trees_free_538770(*tl, z);
        return r;
    }

    return 0;
}
