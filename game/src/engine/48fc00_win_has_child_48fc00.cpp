#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
int G6Win::f48fc00(unsigned id)
{
    int i;
    for (i = 0; i < LOM_WN(this); i++) {
        unsigned c = LOM_UR_ID(LOM_WKIDS(this) + i * LOM_URSZ);
        if (c == id)
            return 1;
        G6Win *w = (G6Win *)((G5ResY *)&g_res)->f5005f0(c);
        if (w != 0 && w->f48fc00(id) != 0)
            return 1;
    }
    return 0;
}
