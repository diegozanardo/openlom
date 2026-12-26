#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"
#include "../frozen/633d3a9a516868eb.h"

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
