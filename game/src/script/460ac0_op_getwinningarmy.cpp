#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getwinningarmy(GameScript *vm)
{
    int s = ((B50b9a0 *)g_5aa12c)->f50b9a0();
    int r;
    if (s == ((W2bV3c *)g_5aa78c)->s15())
        r = g_5aa7b4;
    else if (s == ((W2bV3c *)g_5aad68)->s15())
        r = g_5aad90;
    else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, r);
}
