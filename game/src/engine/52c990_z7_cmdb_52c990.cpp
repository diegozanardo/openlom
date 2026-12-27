#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
extern char g_5a9ddc[];
void G12Z7::f52c990()
{
    int id = ((G12Tab *)&g_5ae974)->f41ffb0(f00, f52d140());
    G12Un48 *a = ((G12Cb *)&g_5aa12c)->f485080(id, 0x3f);
    if (a != 0) {
        ((G12Bt *)this)->f52b6f0(id, 0);
        if (f2e8 != 6)
            a->f41fda0();
        ((G12Ob2 *)&g_5a9ddc)->f4ba870();
    }
    ((G12Cm *)&g12_5ae958)->f47af50();
}
