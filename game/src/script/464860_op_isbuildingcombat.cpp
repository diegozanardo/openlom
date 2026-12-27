#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_isbuildingcombat(GameScript *vm)
{
    if (g_583100 == 4) {
        ScriptValue r;
        r.tag = 1;
        r.i = -1;
        vm_push_valarg(vm, r);
    } else {
        ScriptValue r;
        r.tag = 1;
        r.i = 0;
        vm_push_valarg(vm, r);
    }
}
