#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
void __cdecl op_mycheapestarmy(GameScript *vm)
{
    int pl = g_5577c8;
    if (!W2c1ClrErr(vm)) {
        int r = ((B406fc0 *)g_5ae958)->f406fc0(pl);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
