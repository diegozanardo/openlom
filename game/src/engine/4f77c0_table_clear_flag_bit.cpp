#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
void EntityTable::clear_flag_bit()
{
    for (int i = first_dynamic; i <= max_used; i++) {
        Entity *a = g_state.lookup_army(i, 0x2f);
        if (a != 0)
            a->flags &= 0x7fffed7d;
    }
}
