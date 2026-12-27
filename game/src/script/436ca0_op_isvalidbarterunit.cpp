#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl isvalidbarterunit_q(GameScript *vm)
{
    lom_iptr u;
    int idx;
    if (fetch_unit2(vm, (EngUnit **)&u, &idx)) {
        int r = ((B436bd0 *)u)->f436bd0(idx);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
