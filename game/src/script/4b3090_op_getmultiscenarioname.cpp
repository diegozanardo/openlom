#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getmultiscenarioname(GameScript *vm)
{
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(g_5aa67e));
}
