#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
void G12Z11::f530540(char c)
{
    int hi = g_5ae98c;
    int id;
    for (id = g_5ae998; id <= hi; id++) {
        G12En *e = ((G12Tb2 *)&g_5ae974)->f4f6000(id);
        if (e != 0 && e->kind == 0 && e->f407d50() == 0 && e->f48 == f00 && e->f5d8 == c)
            e->f5d8 = (char)0xff;
    }
}
