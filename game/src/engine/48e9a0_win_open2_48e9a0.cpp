#include "../../include/lom/unit.h"
#include "../frozen/e3f8f8712fa2b89e.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
int G5Win::f48e9a0(lom_iptr a)
{
    int k = 0;
    *(lom_iptr *)this = a;
    g_583610w = 0;
    if (g5_unit != 0)
        g5_unit->f4d09a0(LOM_WTAG(this, 0), (int *)LOM_WVAL(this, 0), 0);
    if (0 < LOM_WN(this)) {
        do {
            int o = k * LOM_URSZ;
            G5ImpP *p = ((G5ImpY *)&g_5a7b50)->f493360(LOM_UR_ID(LOM_WKIDS(this) + o));
            if (p != 0 && p->g10 != 0) {
                int f;
                if (k == 0 && g_583610w == 0) {
                    g_583610w = LOM_WKIDS(this);
                    f = 1;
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
        } while (k < LOM_WN(this));
    }
    return g_5aa128 = 1;
}
