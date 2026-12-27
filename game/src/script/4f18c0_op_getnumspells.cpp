#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern int g_5aee6c;
void __cdecl op_getnumspells(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5aee6c;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
