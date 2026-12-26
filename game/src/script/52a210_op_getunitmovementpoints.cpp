#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getunitmovementpoints(GameScript *vm)
{
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx)) {
        GameScript *g = g_vm_5a7b78;
        int x = *(int *)((char *)u + ((lom_ix(idx * 0x4c) - 0) / 76 * 120 + 0) + (404));
        VM_PUSH_LOCALVAL(g, 1, x);
    }
}
