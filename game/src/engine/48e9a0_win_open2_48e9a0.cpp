#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_imports.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
int G5Win::f48e9a0(lom_iptr a)
{
    int k = 0;
    *(lom_iptr *)this = a;
    g_583610w = 0;
    if (g5_unit != 0)
        g5_unit->f4d09a0((((lom_win *)(this))->f0c[0].f0), (int *)(((lom_win *)(this))->f0c[0].f4), 0);
    if (0 < (((lom_win *)(this))->f50)) {
        do {
            int o = k * LOM_URSZ;
            G5ImpP *p = ((G5ImpY *)&g_5a7b50)->f493360(LOM_UR_ID((((lom_win *)(this))->f4c) + o));
            if (p != 0 && p->g10 != 0) {
                int f;
                if (k == 0 && g_583610w == 0) {
                    g_583610w = (((lom_win *)(this))->f4c);
                    f = 1;
                } else {
                    f = 0;
                }
                p->f497ac0(f);
            }
            G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID((((lom_win *)(this))->f4c) + o));
            if (w != 0) {
                w->f48ea90(LOM_UR_X((((lom_win *)(this))->f4c) + o) + (((lom_win *)(this))->f3c));
                w->f48eb00(LOM_UR_Y((((lom_win *)(this))->f4c) + o) + (((lom_win *)(this))->f40));
                w->f48e8a0();
            }
            k++;
        } while (k < (((lom_win *)(this))->f50));
    }
    return g_5aa128 = 1;
}
