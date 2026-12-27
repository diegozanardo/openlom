#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_getsoundfxvolume(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = 100 - abs(g_586774) / 25;
    vm_push_valarg(vm, v);
}
