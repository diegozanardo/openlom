#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
struct G1AF3 {
    int f405a00() __asm__("__ZN5G1AF017army_flag1_405a00Ev");
};
int __stdcall army_flag1_find_406020(int id)
{
    Entity *e = g_state.find(id, 0);
    if (e == 0) return 0;
    return ((G1AF3 *)((char *)e + (200)))->f405a00();
}
