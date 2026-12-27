#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void EntityTable::clear()
{
    if (slots != 0) {
        for (int i = first_dynamic; i < cap; i++) {
            if (slots[i] != 0) {
                Entity *t = slots[i];
                slots[i] = 0;
                lom_delete(t);
            }
        }
        ENG_FREE(slots);
        slots = 0;
    }
    if (sorted != 0) {
        eng_dbg_free(sorted, eng_dbg_file, 0x3f6, 0);
        sorted = 0;
    }
    if (aux != 0) {
        lom_delete_arr(aux, 3u);
        aux = 0;
    }
    lom_cst(8, &(cap),  (0));
    lom_cst(8, &(sorted_count),  (0));
    g_5788c0 = 0;
    if (g_rec_5a8078[g_5a7d8c].state != 3) {
        if (g_5d3340 != 0)
            g_5d3344 = g_5d3340;
    }
    g_5d3340 = 0;
}
