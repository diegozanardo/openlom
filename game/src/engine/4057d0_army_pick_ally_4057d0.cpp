#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/army_unit.h"
Entity * __stdcall army_pick_ally_4057d0(int *m, Entity *a, Entity *o)
{
    int hi = g_state.map.table.max_used;
    int i = g_state.map.table.first_dynamic;
    Entity *best = 0;
    int bv;
    for (; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0 && e->owner == o->owner && (PF(e, unsigned char, 232) & 0x10) == 0 && ((ArmyUnit *)e)->f407d50() == 0 && ((ArmyUnit *)a)->army_flag29_clear_506110(e) != 0) {
            if (best == 0) {
                best = e;
                bv = ((ArmyUnit *)e)->f421960();
            } else {
                int v = ((ArmyUnit *)e)->f421960();
                if (bv < v) {
                    best = e;
                    bv = v;
                } else if (v == bv) {
                    int d1 = g_state.map.dist_sq(e->location, a->location);
                    int d2 = g_state.map.dist_sq(best->location, a->location);
                    if (d1 < d2) {
                        best = e;
                        bv = v;
                    }
                }
            }
        }
    }
    if (best != 0) {
        m[2] = lom_cld(8, &(best->id));
        m[3] = lom_cld(8, &(best->location));
        return best;
    }
    return o;
}
