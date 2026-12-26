#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_myfastestarmy(GameScript *vm)
{
    int pl = g_5577c8;
    if (!W2c1ClrErr(vm)) {
        int r = ((B406d30 *)g_5ae958)->f406d30(pl);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
