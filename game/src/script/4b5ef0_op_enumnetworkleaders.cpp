#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_enumnetworkleaders(GameScript *vm)
{
    int r = ((W2Net *)g_5cd358)->f4b7bf0();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
