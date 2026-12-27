#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_getunittypeterraindelay(GameScript *vm)
{
    int U;
    struct { int I; float f; int fx; ScriptValue a; } T;
    OPSF_POP_RAISE(vm, T.a);
    if (!script_value_decode(&T.a, &T.I, &T.fx, &T.f)) {
        vm->throw_error(0xe);
        return;
    }
    OPSF_POP_RAISE(vm, T.a);
    if (!script_value_decode(&T.a, &U, (int *)&T.f, (float *)&T.fx)) {
        vm->raise_error(0xe);
        return;
    }
    UnitRecF *e = (U >= 0 && U < g_5cd2f0 && g_5cd2f4 != 0) ? &g_5cd2f4[U] : 0;
    if (e == 0) {
        vm->set_error_message(g_574220);
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, (T.I >= 0 && T.I < 32) ? e->delay[T.I] : 0);
}
