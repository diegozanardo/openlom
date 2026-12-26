#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
G5Rect *G5Win::f48eb70(G5Rect *out)
{
    G5Rect r;
    r.b = -1;
    r.r = -1;
    r.l = 0x280;
    r.t = 0x1e0;
    G5ImpQ *o = ((G5ImpY *)&g_5a7b50)->f491c20((int)LOM_WTAG(this, 0));
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(LOM_WTAG(this, 0));
        if (w != 0)
            w->f48ec30(&r, LOM_WOX(LOM_UR_OWN(this)) + *(int *)this, *(int *)((char *)this + ( 8 )) + LOM_WOY(LOM_UR_OWN(this)));
    } else {
        o->f491910(&r, LOM_WOX(LOM_UR_OWN(this)) + *(int *)this, LOM_WOY(LOM_UR_OWN(this)) + *(int *)((char *)this + ( 8 )));
    }
    out->l = r.l;
    out->t = r.t;
    out->r = r.r;
    out->b = r.b;
    return out;
}
