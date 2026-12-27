#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void Map::free_arrays(int clear_table)
{
    g_map_guard.fn_47c4b0();
    if (cells != 0) {
        g_total_bytes = g_total_bytes - cells_count * 8;
        ENG_FREE(cells);
        cells = 0;
    }
    if (locs != 0) {
        g_total_bytes = g_total_bytes - loc_count * 8;
        ENG_FREE(locs);
        locs = 0;
    }
    if (neighbours != 0) {
        g_total_bytes = g_total_bytes - loc_count * 4;
        ENG_FREE(neighbours);
        neighbours = 0;
    }
    lom_cst(8, &(cw),  (0));
    ch = 0;
    lom_cst(8, &(cells_count),  (0));
    lw = 0;
    lh = 0;
    loc_count = 0;
    if (clear_table)
        table.clear();
}
