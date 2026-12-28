#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
G5Rect *G5Win::f48eb70(G5Rect *out)
{
    G5Rect r;
    r.b = -1;
    r.r = -1;
    r.l = LOM_SCREEN_W;
    r.t = LOM_SCREEN_H;
    G5ImpQ *o = ((G5ImpY *)&g_5a7b50)->f491c20((int)(((lom_win *)(this))->f0c[0].f0));
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0((((lom_win *)(this))->f0c[0].f0));
        if (w != 0)
            w->f48ec30(&r, (((lom_win *)(LOM_UR_OWN(this)))->f3c) + *(int *)this, *(int *)((char *)this + ( 8 )) + (((lom_win *)(LOM_UR_OWN(this)))->f40));
    } else {
        o->f491910(&r, (((lom_win *)(LOM_UR_OWN(this)))->f3c) + *(int *)this, (((lom_win *)(LOM_UR_OWN(this)))->f40) + *(int *)((char *)this + ( 8 )));
    }
    out->l = r.l;
    out->t = r.t;
    out->r = r.r;
    out->b = r.b;
    return out;
}
