#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
void G5Ui::f48d620()
{
    LOM_WN(this) = 0;
    for (int i = 0; i < LOM_WCAP(this); i++)
        lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + i * ((int)sizeof(lom_urec))))->id)),  (-1));
    lom_cst(8, &((((lom_win *)(this))->f0c[0].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[1].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[2].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[3].f0)),  (0));
    LOM_WOX(this) = 0;
    LOM_WOY(this) = 0;
    LOM_WW(this) = 0;
    LOM_WH(this) = 0;
    LOM_WID(this) = -1;
}
