#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" int __cdecl inflate_trees_free_538770(J4Huft *t, J4ZStreamI *z)
{
    J4Huft *p, *q, *r;

    p = 0;
    q = t;
    while (q != 0) {
        r = (q - 1)->v.next;
        (q - 1)->v.next = p;
        p = q;
        q = r;
    }
    while (p != 0) {
        q = (--p)->v.next;
        (*z->zfree)(z->opaque, p);
        p = q;
    }
    return 0;
}
