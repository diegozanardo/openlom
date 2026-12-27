#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
void G6Win::f490370(int i)
{
    if (i < 0 || i >= (((lom_win *)(this))->f50)) {
        g_583610w = 0;
    } else {
        g_583610w = (((lom_win *)(this))->f4c) + i * LOM_URSZ;
        G5ImpP *p = ((G5ImpY *)&g_5a7b50)->f493360(LOM_UR_ID((((lom_win *)(this))->f4c) + i * LOM_URSZ));
        if (p != 0)
            p->f497ac0(1);
    }
}
