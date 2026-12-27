#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int EntityTable::build_sorted_a()
{
    if (g_sort_mode != 2)
        return 0;
    lom_cst(8, &(sorted_count),  (0));
    if (slots == 0)
        return 0;
    for (int i = first_dynamic; i <= max_used; i++) {
        if (slots[i] != 0)
            sorted[sorted_count++] = slots[i];
    }
    g_state.map.fn_4559a0();
    eng_qsort(sorted, sorted_count, sizeof(sorted[0]), entity_cmp_a);
    return sorted_count;
}
