#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getnewunitproc(GameScript *vm)
{
    vm_push_valarg(vm, g_newunit_proc);
}
