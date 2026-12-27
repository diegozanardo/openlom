#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getlosingarmy(GameScript *vm)
{
    int s = ((B50b9d0 *)g_5aa12c)->f50b9d0();
    int r;
    if (s == ((W2bV3c *)g_5aa78c)->s15())
        r = -6;
    else if (s == ((W2bV3c *)g_5aad68)->s15())
        r = -7;
    else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, r);
}
