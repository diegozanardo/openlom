#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getpercentcomment(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = vm->percent_comment ? -1 : 0;
    vm_push_valarg(vm, v);
}
