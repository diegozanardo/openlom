#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_isinspellcastmode(GameScript *vm)
{
    int r = (((W2Res *)&g_res)->f502bd0() ? -1 : 0);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
