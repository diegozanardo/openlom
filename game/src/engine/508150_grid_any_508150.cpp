#include "../../include/lom/unit.h"
#ifdef __LP64__
extern "C" int *lom_player_grid(const void *player);
#endif
struct G11Gr3 {
    char p[0x68];
    int c[16][0x32];
    int grid_any_508150();
};
int G11Gr3::grid_any_508150()
{
    for (int r = 0; r < 16; r++) {
        for (int i = 0; i < 0x32; i++) {
#ifdef __LP64__
            int v = lom_player_grid(this)[r * 50 + i];
#else
            int v = c[r][i];
#endif
            if (i < 3) {
                if (v > 0)
                    return 1;
            } else if (v != -1)
                return 1;
        }
    }
    return 0;
}
