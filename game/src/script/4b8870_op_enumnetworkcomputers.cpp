#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_enumnetworkcomputers(GameScript *vm)
{
    if (g_5d1e84)
        g_5d1e84->enum_computers();
    int r;
    if (g_5d1e84 && g_5d1e84->num_computers >= 1)
        r = g_5d1e84->num_computers;
    else
        r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
