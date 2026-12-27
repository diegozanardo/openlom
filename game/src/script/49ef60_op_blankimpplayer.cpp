#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_blankimpplayer(GameScript *vm)
{
    int r = ((W2Reg *)g_5a7b50)->f492550();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
