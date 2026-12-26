#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
int G6Win::f490290(int x, int y)
{
    if (x < 0)
        x = (0x280 - LOM_WW(this)) / 2;
    if (y < 0)
        y = (0x1e0 - LOM_WH(this)) / 2;
    LOM_WOX(this) = x;
    LOM_WOY(this) = y;
    if (PF(this, lom_iptr, 208) != 0) {
        int *p = (int *)((G5Ui *)PF(this, lom_iptr, 208))->f48d810(PF(this, int, 216));
        if (p != 0) {
            int t = p[(2)];
            this->f48ea90((((lom_win *)(PF(this, lom_iptr, 208)))->f3c) + *p);
            this->f48eb00((((lom_win *)(PF(this, lom_iptr, 208)))->f40) + t);
        }
    }
    int i = 0;
    if (0 < LOM_WN(this)) {
        do {
            G6Win *w = (G6Win *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID(LOM_WKIDS(this) + i * LOM_URSZ));
            if (w != 0) {
                w->f48ea90(LOM_UR_X(LOM_WKIDS(this) + i * LOM_URSZ) + LOM_WOX(this));
                w->f48eb00(LOM_UR_Y(LOM_WKIDS(this) + i * LOM_URSZ) + LOM_WOY(this));
            }
            i++;
        } while (i < LOM_WN(this));
    }
    return 1;
}
