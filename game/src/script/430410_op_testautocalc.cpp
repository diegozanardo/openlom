#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
#include "../../include/lom/lp64.h"
void __cdecl op_testautocalc(GameScript *vm)
{
    EngUnit *a, *b;
    if (fetch_unit(vm, &a)) {
        if (fetch_unit(vm, &b))
            ((B42f120 *)g_5adc50)->f42f120(vm, LOM_P2I(b), LOM_P2I(a));
    }
}
