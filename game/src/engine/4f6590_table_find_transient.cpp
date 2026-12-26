#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/lp64.h"
Entity *EntityTable::find_transient(int a, int b)
{
    if (slots == 0)
        return 0;
    for (int i = first_dynamic; i <= max_used; i++) {
        Entity *e = slots[i];
        if (e != 0 && e->class_id == CLS_TRANSIENT && LOM_P2I(e->city_army) == a && e->owner == b)
            return e;
    }
    return 0;
}
