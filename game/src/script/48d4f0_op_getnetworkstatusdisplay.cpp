#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_getnetworkstatusdisplay(GameScript *vm)
{
    int x = g_5835ec;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
