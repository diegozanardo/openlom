#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
void G5Win::f48ea90(int a)
{
    int k = 0;
    LOM_WOX(this) = a;
    if (0 < LOM_WN(this)) {
        int o = 0;
        do {
            G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID(LOM_WKIDS(this) + o));
            if (w != 0) {
                w->f48ea90(LOM_UR_X(LOM_WKIDS(this) + o) + LOM_WOX(this));
                w->f48eb00(LOM_UR_Y(LOM_WKIDS(this) + o) + LOM_WOY(this));
            }
            k++;
            o += LOM_URSZ;
        } while (k < LOM_WN(this));
    }
}
