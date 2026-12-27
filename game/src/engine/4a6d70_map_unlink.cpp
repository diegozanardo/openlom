#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::unlink(Entity *e, int loc)
{
    if (loc < 0 || loc >= loc_count)
        return 0;
    Loc *l = &locs[loc];
    Entity *p = l->head;
    if (p == e) {
        l->head = e->next;
        e->next = 0;
        return 1;
    }
    while (p != 0) {
        Entity *prev = p;
        p = p->next;
        if (p == e) {
            prev->next = e->next;
            e->next = 0;
            return 1;
        }
    }
    return 0;
}
