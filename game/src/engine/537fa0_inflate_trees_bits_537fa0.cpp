#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" int __cdecl huft_build_538000(J4Uint *, J4Uint, J4Uint, const J4Uint *, const J4Uint *, void **, J4Uint *, J4ZStreamI *);
extern "C" int __cdecl inflate_trees_free_538770(void *, J4ZStreamI *);

extern "C" int __cdecl inflate_trees_bits_537fa0(J4Uint *c, J4Uint *bb, void **tb, J4ZStreamI *z)
{
    int r;

    r = huft_build_538000(c, 19, 19, 0, 0, tb, bb, z);
    if (r == -3)
        z->msg = (char *)"oversubscribed dynamic bit lengths tree";
    else if (r == -5 || *bb == 0) {
        inflate_trees_free_538770(*tb, z);
        z->msg = (char *)"incomplete dynamic bit lengths tree";
        r = -3;
    }
    return r;
}
