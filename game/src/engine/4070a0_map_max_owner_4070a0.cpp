#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/army_unit.h"
struct G1AM70 : Map {
    int map_max_owner_4070a0(int pl);
};
int G1AM70::map_max_owner_4070a0(int pl)
{
    int hi = table.max_used;
    int lo = table.first_dynamic;
    int best = -1;
    int bi = -1;
    Player *p = (pl < 0 || pl >= 16) ? 0 : &g_state.players[pl];
    if (p == 0) return -1;
    if ((char *)p + 0x15e0 == 0) return -1;
    for (int i = lo; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0 && ((ArmyUnit *)e)->f407d50() == 0 && e->owner == pl) {
            int v = ((ArmyUnit *)e)->army_tu_4219a0();
            if (v > best) {
                bi = i;
                best = v;
            }
        }
    }
    return bi;
}
