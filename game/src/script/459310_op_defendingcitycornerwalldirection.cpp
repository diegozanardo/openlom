#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_defendingcitycornerwalldirection(GameScript *vm)
{
    int r = ((W2Wall *)g_5ae8e8)->f4551a0(2);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
