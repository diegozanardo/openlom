#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5ae9c0;
struct T4fd6b0 {
    char p[8];
    char lom_gap_0[8]; Entity **slots;
    char q[4];
    char lom_gap_1[4]; int cap;
    void core_helper_4fd6b0();
};
void T4fd6b0::core_helper_4fd6b0()
{
    for (int i = 0; i < cap; i++) {
        Entity *e = slots[i];
        if (e != 0) {
            int loc = e->location;
            int t = loc;
            if (loc < 0 || loc >= g_5ae9c0)
                t = 0;
            g_state.map.move_entity(e, loc, t);
        }
    }
}
