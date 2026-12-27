#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct Self : ArmyA {
    K31Map *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    int go(int a, int b) __asm__("__ZN4Self2goEii$d7bca723");
};
int Self::go(int a, int b)
{
    if (a == b)
        return 1;
    int x0 = a % f4c6fc0()->lw;
    int y0 = a / f4c6fc0()->lw;
    int x1 = b % f4c6fc0()->lw;
    int y1 = b / f4c6fc0()->lw;
    float p[11], q[11];
    if (((ArmyUnit *)this)->army_player_420580() == 0) {
        f4c6fc0()->f4a6600(p, x0, y0);
        f4c6fc0()->f4a6600(q, x1, y1);
    } else {
        f4c6fc0()->f4a6700(p, x0, y0, this);
        f4c6fc0()->f4a6700(q, x1, y1, this);
    }
    float d0 = p[0] - q[0];
    float d1 = p[1] - q[1];
    float d2 = p[2] - q[2];
    int n = ((ArmyUnit *)this)->army_slot_4209c0();
    int r = (int)(n * sqrt(d0 * d0 + d1 * d1 + d2 * d2));
    if (r < 1)
        r = 1;
    return r;
}
