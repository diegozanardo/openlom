#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_enumnetworkgames(GameScript *vm)
{
    if (g_5d1e84)
        g_5d1e84->enum_games();
    int r;
    if (g_5d1e84)
        r = g_5d1e84->num_games;
    else
        r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
