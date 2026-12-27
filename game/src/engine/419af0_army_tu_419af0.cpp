#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
struct Q {
    void f49dcc0(int) __asm__("__ZN6G7Tr3b7f4b0310Ei");
};
extern int g_5aeef4;
struct Self : Entity {
    int army_tu_419af0(int a, int b);
    int c() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    Map *g() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    void d(int) __asm__("__ZN6Holder1fEi$147de341");
    void e() __asm__("__ZN5Ar42114army_tu_421180Ev");
};
int Self::army_tu_419af0(int a, int b)
{
    if (c())
        return 0;
    PF(this, int, 2192) = PF(this, int, 2196);
    g_5aeef4 = 1;
    if (location != b) {
        int d_ = g()->direction(location, b);
        g_5aeef4 = 1;
        if (d_ < 8) {
            d(d_);
            lom_cst(8, &(PF(this, int, 136)),  (d_));
            ((Q *)&PF(this, char, 2224))->f49dcc0(d_);
            if (PF(this, G6Sw *, 2320))
                PF(this, G6Sw *, 2320)->f49dcc0(d_);
            G6Sw *r = PF(this, G6Sw *, 2336);
            int v = PF(this, int, 136);
            if (r)
                r->f49dcc0(v);
            e();
        }
    }
    return 1;
}
