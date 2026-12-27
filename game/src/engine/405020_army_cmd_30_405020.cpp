#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
int __stdcall army_cmd_30_405020(Entity *a, Entity *b)
{
    if ((~a->flags & 0x100) != 0 && (~b->flags & 0x100) != 0 && a->owner != b->owner) {
        int id = b->id;
        PF(a, char, 376) = 0x30;
        PF(a, char, 377) = 0;
        PF(a, short, 378) = (short)id;
        return 1;
    }
    return 0;
}
