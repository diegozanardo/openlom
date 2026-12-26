#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
int G5Ui::f48d840()
{
    if (LOM_WKIDS(this) != 0) {
        int n = LOM_WN(this);
        if (n < LOM_WCAP(this)) {
            int o = n * LOM_URSZ;
            lom_cst(8, &((((lom_urec *)(o + (((lom_win *)(this))->f4c)))->id)),  (-1));
            lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->x)),  (0));
            LOM_UR_Y(LOM_WKIDS(this) + o) = 0;
            LOM_UR_W8(LOM_WKIDS(this) + o) = 0;
            lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->t[0].tag)),  (0));
            lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->t[1].tag)),  (0));
            lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->t[2].tag)),  (0));
            LOM_UR_OWN(LOM_WKIDS(this) + o) = LOM_P2I(this);
            LOM_WN(this) = LOM_WN(this) + 1;
            return n;
        }
    }
    return -1;
}
