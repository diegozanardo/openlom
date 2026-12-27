#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getnewunitproc(GameScript *vm)
{
    vm_push_valarg(vm, g_newunit_proc);
}
