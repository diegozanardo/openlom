#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_numattackerunits(GameScript *vm)
{
    int n;
    for (n = 0; n < 15; n++) {
        if (g_5ccd74[n].f0 < 0)
            break;
    }
    VM_PUSH_LOCALVAL(vm, 1, n);
}
