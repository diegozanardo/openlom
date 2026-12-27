#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_getvisiblelines(GameScript *vm)
{
    EngObj498040 *u;
    if (fetch_498040(vm, &u)) {
        int r = ((W2Ln *)u)->f498110();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
