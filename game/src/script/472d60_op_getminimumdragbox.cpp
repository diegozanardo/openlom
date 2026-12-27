#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_getminimumdragbox(GameScript *vm)
{
    int a = g_5a9e08;
    VM_PUSH_LOCALVAL(vm, 1, a);
    int b = g_5a9e0c;
    VM_PUSH_LOCALVAL(vm, 1, b);
}
