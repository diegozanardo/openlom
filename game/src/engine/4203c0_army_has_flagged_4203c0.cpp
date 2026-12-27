#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct EntityTableA : EntityTable {
    int army_has_flagged_4203c0(int owner_);
};
int EntityTableA::army_has_flagged_4203c0(int owner_)
{
    for (int i = first_dynamic; i <= max_used; i++) {
        Entity *e = slots[i];
        if (e != 0 && e->class_id == 0 && e->owner == owner_ && (e->flags & 0x4000000))
            return 1;
    }
    return 0;
}
