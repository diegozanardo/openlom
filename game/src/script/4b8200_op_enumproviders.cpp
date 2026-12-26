#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_enumproviders(GameScript *vm)
{
    int r;
    if (g_5d1e84)
        r = g_5d1e84->enum_providers();
    else
        r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
