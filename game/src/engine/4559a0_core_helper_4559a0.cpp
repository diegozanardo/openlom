#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern unsigned char g_5ae91e;
extern int g_579438, g_57943c, g_579440, g_579444, g_579448, g_57944c;
#define SET6(a, b, c, d, e, f) \
    (g_579438 = (a), g_57943c = (b), g_579440 = (c), g_579444 = (d), g_579448 = (e), g_57944c = (f))
#define PAT_A SET6(6, 1, 3, 5, 2, 4)
#define PAT_B SET6(3, 3, 2, 2, 2, 1)
#define PAT_C SET6(1, 6, 3, 2, 5, 4)
#define PAT_D SET6(1, 1, 2, 2, 2, 3)
void Map::fn_4559a0()
{
    int v;
    if (g_5ae91e == 1) {
        v = EF(int, 1076);
        if (v == 0) PAT_A;
        else if (v == 2) PAT_B;
        else if (v == 4) PAT_C;
        else if (v == 6) PAT_D;
    } else if (g_5ae91e == 3) {
        v = EF(int, 1076);
        if (v == 0) PAT_B;
        else if (v == 2) PAT_A;
        else if (v == 4) PAT_D;
        else if (v == 6) PAT_C;
    } else if (g_5ae91e == 5) {
        v = EF(int, 1076);
        if (v == 0) PAT_C;
        else if (v == 2) PAT_D;
        else if (v == 4) PAT_A;
        else if (v == 6) PAT_B;
    } else if (g_5ae91e == 7) {
        v = EF(int, 1076);
        if (v == 0) PAT_D;
        else if (v == 2) PAT_C;
        else if (v == 4) PAT_B;
        else if (v == 6) PAT_A;
    }
}
