#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_deletearmynow(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((W2GS *)&g_state)->f483be0(u);
}
