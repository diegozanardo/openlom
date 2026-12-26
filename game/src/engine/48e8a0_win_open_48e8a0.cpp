#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7aa4[];
extern char g_5a7b50[];
int G5Win::f48e8a0()
{
    g5_unit->f4d09a0(LOM_WTAG(this, 0), (int *)LOM_WVAL(this, 0), 0);
    int k = 0;
    if (0 < LOM_WN(this)) {
        int o = 0;
        do {
            G5ImpP *p = ((G5ImpY *)&g_5a7b50)->f493360(LOM_UR_ID(LOM_WKIDS(this) + o));
            if (p != 0 && p->g10 != 0) {
                int f;
                if (g_583610w == 0) {
                    f = 1;
                    g_583610w = LOM_WKIDS(this) + o;
                } else {
                    f = 0;
                }
                p->f497ac0(f);
            }
            G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID(LOM_WKIDS(this) + o));
            if (w != 0) {
                w->f48ea90(LOM_UR_X(LOM_WKIDS(this) + o) + LOM_WOX(this));
                w->f48eb00(LOM_UR_Y(LOM_WKIDS(this) + o) + LOM_WOY(this));
                w->f48e8a0();
            }
            k++;
            o += LOM_URSZ;
        } while (k < LOM_WN(this));
    }
    G5Rect lr;
    G5Rect *r = this->f48ec90(&lr);
    ((G5Rg2 *)&g_5a7aa4)->f476010(*r);
    return 1;
}
