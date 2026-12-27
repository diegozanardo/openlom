#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
void __cdecl op_longestmissilearmy(GameScript *vm)
{
    int pl = g_5577c8;
    if (!W2c1ClrErr(vm)) {
        int r = ((B407160 *)g_5ae958)->f407160(pl, -1);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
