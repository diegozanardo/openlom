#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
G7Imp *G7ImpPool::f49f170()
{
    G7Imp *p = head;
    if (p == 0)
        return new G7Imp;
    head = p->next;
    p->next = 0;
    p->f49c830();
    return p;
}
