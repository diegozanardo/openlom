#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G3MState : GameState {
    int combat_pair_armies_at(int owner, int loc);
};
int G3MState::combat_pair_armies_at(int owner, int loc)
{LOM_UNSHIFTED("src/eng/45c460_combat_pair_armies_at.cpp: view parted flow: V:__ZN8G3MState21combat_pair_armies_atEii:a~8:51528@src/eng/45c460_combat_pair_armies_at.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp"); LOM_UNSHIFTED("src/eng/45c460_combat_pair_armies_at.cpp: view parted flow: V:__ZN8G3MState21combat_pair_armies_atEii:b~13:51547@src/eng/45c460_combat_pair_armies_at.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp"); LOM_UNSHIFTED("src/eng/45c460_combat_pair_armies_at.cpp: view parted flow: V:__ZN8G3MState21combat_pair_armies_atEii:b~5:51547@src/eng/45c460_combat_pair_armies_at.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp");
    Entity *a = 0;
    Entity *b = 0;
    int hi = g_state.map.table.max_used;
    for (int i = g_state.map.table.first_dynamic; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0) {
            if (e->owner == owner)
                a = e;
            else
                b = e;
            if (a != 0 && b != 0) {
                map.move_entity(a, a->location, loc);
                map.move_entity(b, b->location, loc);
                return combat_send_engage_msg(a->id, b->id, 0);
            }
        }
    }
    int x = loc % map.lw;
    int y = loc / map.lw;
    int id, aux;
    if (a == 0) {
        army_add_480130_2(x, y, owner, 0, -1, 0, -1, &id, &aux, 0, -1);
        a = find(id, 0);
    }
    if (b == 0) {
        army_add_480130_2(x - 1, y, 0xf, 0, -1, 0, -1, &id, &aux, 0, -1);
        b = find(id, 0);
    }
    if (a != 0 && b != 0) {
        map.move_entity(a, a->location, loc);
        map.move_entity(b, b->location, loc);
        return combat_send_engage_msg(a->id, b->id, 0);
    }
    return 0;
}
