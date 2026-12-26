#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
Entity *EntityTable::get(int id)
{
    if (slots != 0 && id >= 0 && id < cap) {
        Entity *e = slots[id];
        if (e != 0 && e->id >= 0)
            return e;
    }
    return 0;
}
