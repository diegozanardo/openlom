#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getproposaltext(GameScript *vm)
{
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(g_578a80));
}
