#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_numdefenderunits(GameScript *vm)
{
    int n;
    for (n = 0; n < 15; n++) {
        if (g_5cce28[n].f0 < 0)
            break;
    }
    VM_PUSH_LOCALVAL(vm, 1, n);
}
