#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_getmyfaithtype(GameScript *vm)
{
    int n;
    if (g_5d1e84 != 0)
        n = g_5d1e84->f4b7dd0();
    else
        n = 1;
    int r = ((W4a4B4b6030 *)g_5cd358)->f4b6030(n - 1);
    int v = W4a4_4b6b70(r);
    VM_PUSH_LOCALVAL(vm, 1, v);
}
