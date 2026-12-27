#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_getlatency(GameScript *vm)
{
    int x = g_55b578;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
