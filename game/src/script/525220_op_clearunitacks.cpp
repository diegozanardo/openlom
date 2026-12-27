#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_clearunitacks(GameScript *vm)
{
    ScriptValue a;
    OPSF_POP_RAISE(vm, a);
    int T, U, fx;
    float f;
    if (!vmc_dec_int(&a, &T)) {
        vm->raise_error(0xe);
        return;
    }
    OPSF_POP_RAISE(vm, a);
    if (!script_value_decode(&a, &U, &fx, &f))
        vm->throw_error(0xe);
    UnitRecF *e = (U >= 0 && U < g_5cd2f0 && g_5cd2f4 != 0) ? &g_5cd2f4[U] : 0;
    if (e == 0)
        return;
    int i;
    if (T == 0x17) {
        for (i = 0; i < e->n23 - 1; i++)
            e->ack23[i] = -1;
        e->n23 = 0;
    }
    if (T == 0x18) {
        for (i = 0; i < e->n24 - 1; i++)
            e->ack24[i] = -1;
        e->n24 = 0;
    }
    if (T == 0x19) {
        for (i = 0; i < e->n25 - 1; i++)
            e->ack25[i] = -1;
        e->n25 = 0;
    }
}
