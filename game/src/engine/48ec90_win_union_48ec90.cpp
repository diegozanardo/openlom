#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
G5Rect *G5Win::f48ec90(G5Rect *out)
{
    int *p = ((G5ImpY *)&g_5a7b50)->f492760(*(int *)((char *)this + (12)));
    int o = 0;
    int l, t, r, b;
    if (p != 0) {
        l = LOM_WOX(this);
        t = LOM_WOY(this);
        r = p[(4)] + -1 + l;
        b = p[(5)] + -1 + t;
    } else {
        l = 0x280;
        t = 0x1e0;
        b = -1;
        r = -1;
    }
    int k = 0;
    if (0 < LOM_WN(this)) {
        do {
            G5Rect lr;
            G5Rect *q = ((G5Win *)(LOM_WKIDS(this) + o))->f48eb70(&lr);
            if (q->l <= l)
                l = q->l;
            if (q->t <= t)
                t = q->t;
            if (r < q->r)
                r = q->r;
            if (b < q->b)
                b = q->b;
            k++;
            o += LOM_URSZ;
        } while (k < LOM_WN(this));
    }
    out->l = l;
    out->t = t;
    out->r = r;
    out->b = b;
    return out;
}
