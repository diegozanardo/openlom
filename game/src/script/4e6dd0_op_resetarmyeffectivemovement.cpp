#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_resetarmyeffectivemovement(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((OhcUnit *)u)->f420630();
}
