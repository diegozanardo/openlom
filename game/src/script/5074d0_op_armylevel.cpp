#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_armylevel(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((W2U *)u)->f522870();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
