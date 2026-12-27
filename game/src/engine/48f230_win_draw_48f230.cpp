#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
void G5Win::f48f230(int a, int b)
{
    int x = (((lom_win *)(LOM_UR_OWN(this)))->f3c) + *(int *)this;
    int y = *(int *)((char *)this + ( 8 )) + (((lom_win *)(LOM_UR_OWN(this)))->f40);
    G5ImpQ *o = ((G5ImpY *)&g_5a7b50)->f491c20((int)(((lom_win *)(this))->f0c[0].f0));
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0((((lom_win *)(this))->f0c[0].f0));
        if (w != 0) {
            w->f490290(x, y);
            w->f48f370(a, 0);
            return;
        }
    } else {
        if (g_55c338 != 0 && b != 0 && *(int *)&g_5d20a0 != 0) {
            G5ImpO *q = ((G5ImpY *)&g_5a7b50)->f493330((int)(((lom_win *)(this))->f0c[0].f0));
            if (q != 0 && (q->fl & 0x10) != 0 && (g_583618 = g_583618 + 1, g_583618 >= g_58360c)) {
                g_5d20a0.f4983c0(LOM_UR_OWN(this), (int)(((lom_win *)(this))->f0c[0].f0));
                g_583618 = 0;
                g_58360c = g_55c334;
            }
        }
        G5Rect r;
        if (o->f491910(&r, x, y) != 0) {
            o->f4935a0(a);
            if (o->f493520() != 0)
                ((G5Reg *)&g_res)->f500650(r);
        }
    }
}
