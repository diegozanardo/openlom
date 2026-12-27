#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_changeunitmovementpoints(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    int idx;
    if (!vmc_dec_int(&v, &x))
        vm->throw_error(0xe);
    EngUnit *u;
    if (fetch_unit2(vm, &u, &idx)) {
        int *m = (int *)((char *)u + ((lom_ix(idx * 0x4c) - 0) / 76 * 120 + 0) + (404));
        *m += x;
        m = (int *)((char *)u + ((lom_ix(idx * 0x4c) - 0) / 76 * 120 + 0) + (404));
        if (*m < 0)
            *m = 0;
    }
}
