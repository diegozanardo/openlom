#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_isarmyretreated(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = (((W2U *)u)->f407d60() ? -1 : 0);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
