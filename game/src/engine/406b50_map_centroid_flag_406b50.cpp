#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g1bt.h"
struct G1AM6C : Map {
    int map_centroid_flag_406b50(int owner);
};
int G1AM6C::map_centroid_flag_406b50(int owner)
{
    int n = 0;
    int sx = 0;
    int sy = 0;
    int hi = table.max_used;
    int i = table.first_dynamic;
    for (; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0 && e->owner == owner && ((G1BT *)e)->combat_unit_blocked_flags_407d50() == 0 && (e->flags & 0x20) != 0) {
            n++;
            sx += e->location % g_state.map.lw;
            sy += e->location / g_state.map.lw;
        }
    }
    if (n <= 0) return -1;
    return g_state.map.loc_index(sx / n, sy / n);
}
