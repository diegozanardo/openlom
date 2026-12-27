#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_topdialog(GameScript *vm)
{
    int r = ((W2Res *)&g_res)->f4ffdd0();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
