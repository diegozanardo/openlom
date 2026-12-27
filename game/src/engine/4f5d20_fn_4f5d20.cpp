#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T4f5d20 : EntityTable {
    void fn_4f5d20();
};
void T4f5d20::fn_4f5d20()
{
    int i;
    for (i = 0; i < cap; i++) {
        Entity *e = slots[i];
        if (e != 0 && e->class_id != 8 && e != 0)
            lom_delete(e);
        slots[i] = 0;
        sorted[i] = 0;
    }
    lom_cst(8, &(sorted_count),  (0));
    lom_cst(8, &(max_used),  (0));
    core_helper_4fbad0();
    g_5788c0 = 0;
    if (g_rec_5a8078[g_5a7d8c].state != 3 && g_5d3340 != 0)
        g_5d3344 = g_5d3340;
    g_5d3340 = 0;
}
