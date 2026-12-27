#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sn.h"
struct R50cff0 { G6Sn *f492850(int) __asm__("__ZN8G6ImpArr7f492850Ei"); };
extern R50cff0 g_5a7b50;
extern ResMgr g_584ae8x;
struct T50cff0 { void tsprite_tu_50cff0(); };
void T50cff0::tsprite_tu_50cff0()
{
    G6Sn *p = g_5a7b50.f492850(PF(this, int, 76));
    if (p) {
        p->f49ab20();
        PF(this, int, 80) = -1;
        g_584ae8x.state_reset_4f6670(p);
    }
}
