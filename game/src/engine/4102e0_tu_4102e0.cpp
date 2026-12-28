#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
extern G1CListC g_5aeed0;
G1CNodeC *G1CArmyC::f4102e0(int *out)
{
    int i = 0;
    Slot4c *s = slots;
    for (; i < unit_count; i++, s++) {
        G1CNodeC *n = g_5aeed0.f40f4e0(s->w[(14)]);
        if (n != 0) {
            *out = i;
            return n;
        }
    }
    *out = -1;
    return 0;
}
