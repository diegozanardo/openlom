#include "../../include/lom/unit.h"
#ifdef __LP64__
extern "C" int *lom_player_grid(const void *player);
#define GRID lom_player_grid(this)
#else
#define GRID w
#endif
struct G11Gr4 {
    char p[0x68];
    int w[0x32 * 16];
    int grid_row_any_508190(int row);
};
int G11Gr4::grid_row_any_508190(int row)
{
    if (row >= 0 && row < 0x10) {
        int i = 0;
        do {
            int v = GRID[i + row * 0x32];
            if (i < 3) {
                if (v > 0)
                    return 1;
            } else if (v != -1)
                return 1;
            i++;
        } while (i < 0x32);
        return 0;
    }
    return 0;
}
