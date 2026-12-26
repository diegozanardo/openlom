#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7aa4[];
int G5Win::f48ed70(int a)
{
    g_5aa128 = 1;
    g_583610w = 0;
    g_583614 = 0;
    G5Rect lr;
    G5Rect *r = this->f48ec90(&lr);
    ((G5Rg2 *)&g_5a7aa4)->f476010(*r);
    g_5a7a38 = 0;
    g_5a7a40 = 0;
    g_5a7a44 = 0;
    int k = 0;
    if (0 < LOM_WN(this)) {
        int o = 0;
        do {
            G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID(LOM_WKIDS(this) + o));
            if (w != 0)
                w->f48ed70(a);
            k++;
            o += LOM_URSZ;
        } while (k < LOM_WN(this));
    }
    if (g5_unit != 0)
        g5_unit->f4d09a0(LOM_WTAG(this, 1), (int *)LOM_WVAL(this, 1), 0);
    return 1;
}
