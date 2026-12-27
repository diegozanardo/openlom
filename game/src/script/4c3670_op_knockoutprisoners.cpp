#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
void __cdecl op_knockoutprisoners(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((W4a2U *)u)->f4c1d70();
}
