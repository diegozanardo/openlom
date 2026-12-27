#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_getuseddrawblt(GameScript *vm)
{
    vm_push_valarg(vm, opse_int(g_5d20bc != 0 ? -1 : 0));
}
