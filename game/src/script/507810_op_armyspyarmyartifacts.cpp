#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_armyspyarmyartifacts(GameScript *vm)
{
    EngUnit *a;
    EngUnit *b;
    if (fetch_unit(vm, &a) && fetch_unit(vm, &b))
        ((W2U *)b)->f507b00(*(int *)((char *)a + (80)));
}
