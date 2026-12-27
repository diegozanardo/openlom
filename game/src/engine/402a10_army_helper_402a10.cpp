#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    void army_helper_402a10(Entity *a);
};
void ArmyH::army_helper_402a10(Entity *a)
{
    Entity *e = g_state.find(PF(this, int, 80), 0);
    if (e != 0 && e != a && ((ArmyUnit *)a)->army_flag29_clear_506110(e)) {
        int d = g_state.map.direction(a->location, e->location);
        if (PF(a, int, 136) != d) {
            ((ArmyUnit *)a)->army_tu_4193e0_3(d);
            return;
        }
    }
    if (e != 0 && ((ArmyUnit *)a)->army_flag29_clear_506110(e)) {
        void *p = (char *)this + (56);
        if (((ArmyUnit *)a)->army_tu_41cdf0(p)) {
            ((ArmyUnit *)p)->order_apply_4f20e0();
            return;
        }
    }
    ((ArmyUnit *)this)->army_init_4010d0(a);
}
