#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_getactivebarterplayer(GameScript *vm)
{
    int r = ((W2Bart *)g_584cd4)->f435440();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
