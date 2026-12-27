#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g1bt.h"
#ifdef __LP64__
#include "../../include/lom/uslot.h"
#endif
struct G1AM72 : Map {
    int map_find_slot_407270(int pl, int key);
};
int G1AM72::map_find_slot_407270(int pl, int key)
{
    int hi = table.max_used;
    int i = table.first_dynamic;
    if (i > hi) return -1;
    for (; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0 && ((G1BT *)e)->combat_unit_blocked_flags_407d50() == 0 && e->owner == pl) {
            int k = 0;
            if (*(int *)((char *)e + (152)) > 0) {
#ifdef __LP64__
                char *p = lom_urow(e, 0);
#else
                int *p = (int *)((char *)e + 0xc4);
#endif
                do {
#ifdef __LP64__
                    if (*lom_uword(p, 0) == key) return i;
#else
                    if (*p == key) return i;
#endif
                    k++;
#ifdef __LP64__
                    p = lom_urow_step(p, 1);
#else
                    p += 0x13;
#endif
                } while (k < *(int *)((char *)e + (152)));
            }
        }
    }
    return -1;
}
