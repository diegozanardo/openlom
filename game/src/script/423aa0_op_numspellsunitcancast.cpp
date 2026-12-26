#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
#include "../../include/lom/lp64.h"
void __cdecl op_numspellsunitcancast(GameScript *vm)
{
    lom_iptr u;
    int idx;
    if (fetch_unit2(vm, (EngUnit **)&u, &idx)) {
        int r = ((B4235e0 *)u)->f4235e0(idx);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
