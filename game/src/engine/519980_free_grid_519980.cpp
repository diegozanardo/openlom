#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G11Fg {
    char pad[0x1ac];
    char lom_gap_0[4]; int bytes;
    char pad2[0x202ac - 0x1b0];
    char lom_gap_1[40]; char **rows;
    int h;
    int w;
    void free_grid_519980();
};
void G11Fg::free_grid_519980()
{
    if (rows) {
        bytes -= (w * 8 + 4) * h;
        for (int i = 0; i < h; i++) {
            if (rows[i])
                eng_dbg_free(rows[i], eng_dbg_file, 0x3f6, 0);
        }
        if (rows)
            eng_dbg_free(rows, eng_dbg_file, 0x3f6, 0);
        rows = 0;
    }
}
