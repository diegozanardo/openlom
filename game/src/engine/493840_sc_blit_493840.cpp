#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Sc::f493840(G6Pl *src, int px, int py, int a4, int a5)
{
    G6Imp *s = g_5a7b50.f491c20(id);
    if (s != 0) {
        int rc[4];
        if (f493960(rc, px, py) != 0) {
            if (rc[0] < 0) rc[0] = 0;
            if (rc[1] < 0) rc[1] = 0;
            if (rc[2] <= rc[0])
                return 0;
            if (rc[3] <= rc[1])
                return 0;
            G6Pl loc;
            loc.f494630(src, rc);
            return s->f4935c0(&loc, px - rc[0], py - rc[1], a4, a5);
        }
    }
    return 0;
}
