#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_conetarget(GameScript *vm)
{
    GameScript *g = vm;
    LOM_SLOTP_DECL(EngUnit, vm)
    if (!fetch_unit(g, LOM_SLOTP_ADDR(EngUnit **, vm))) {
        VM_PUSH_LOCALVAL(g, 1, -1);
        return;
    }
    int r = ((B40a0e0 *)g_5ae958)->f40a0e0(LOM_PARG(LOM_SLOTP(vm)));
    VM_PUSH_LOCALVAL(g, 1, r);
}
