#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_55ce68[];
extern char g_55cf0c[];
extern char g_55cf24[];
extern char g_55cf38[];
extern char g_55cf50[];
extern char g_55cf68[];
extern char g_55cf80[];
extern char g_55cf98[];
void G7Mu::f4b40b0(int pl)
{
    if (lom_cld(8, &(f13b4)) == 0)
        return;
    if (fb0 != 0) {
        f4b3680((char *)&g_55ce68);
        return;
    }
    g_55ce64 = 1 - g_55ce64;
    G7Pp2 *p = (pl < 0 || pl >= 16) ? 0 : (G7Pp2 *)&g_state.players[pl];
    if (p == 0)
        return;
    switch (p->f15b0) {
    case 0:
    case 6:
        if (g_55ce64 == 0) {
            f4b3620((char *)&g_55cf98, 0);
            return;
        }
        f4b3620((char *)&g_55ce68, 0);
        return;
    case 1:
    case 4:
        if (g_55ce64 == 0) {
            f4b3620((char *)&g_55cf80, 0);
            return;
        }
        f4b3620((char *)&g_55cf68, 0);
        return;
    case 2:
    case 3:
        if (g_55ce64 == 0) {
            f4b3620((char *)&g_55cf50, 0);
            return;
        }
        f4b3620((char *)&g_55cf38, 0);
        return;
    case 5:
    case 7:
        if (g_55ce64 == 0) {
            f4b3620((char *)&g_55cf24, 0);
            return;
        }
        f4b3620((char *)&g_55cf0c, 0);
    }
}
