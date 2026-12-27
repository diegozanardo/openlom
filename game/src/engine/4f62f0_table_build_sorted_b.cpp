#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int EntityTable::build_sorted_b()
{
    lom_cst(8, &(sorted_count),  (0));
    if (slots == 0)
        return 0;
    int i = g_sort_flag ? 0 : first_dynamic;
    for (; i <= max_used; i++) {
        if (slots[i] != 0)
            sorted[sorted_count++] = slots[i];
    }
    eng_qsort(sorted, sorted_count, sizeof(sorted[0]), entity_cmp_b);
    return sorted_count;
}
