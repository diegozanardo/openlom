#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern GameState g_5aa12c;
struct G3ESq {
    char p[0x18];
    int ids[0x1e][3];
    int go();
};
int G3ESq::go()
{
    int n = 0;
    int *p = &ids[0][0];
    int i = 0x1e;
    do {
        ArmyUnit *u = g_5aa12c.find_unit(*p, 0);
        if (u != 0 && u->f4205e0() != 0)
            n++;
        p += 3;
        i--;
    } while (i != 0);
    return 0 < n;
}
