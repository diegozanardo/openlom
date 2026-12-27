#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
void __fastcall pool_each_523160_524230(G12Pool *p)
{
    for (int i = 0; i < p->cnt; i++)
        ((G12E *)&p->arr[i])->f523160();
}
