#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
void G6Win::f490370(int i)
{
    if (i < 0 || i >= LOM_WN(this)) {
        g_583610w = 0;
    } else {
        g_583610w = LOM_WKIDS(this) + i * LOM_URSZ;
        G5ImpP *p = ((G5ImpY *)&g_5a7b50)->f493360(LOM_UR_ID(LOM_WKIDS(this) + i * LOM_URSZ));
        if (p != 0)
            p->f497ac0(1);
    }
}
