#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_getunittypecount(GameScript *vm)
{
    int fld;
    struct { int idx; float f; int fx; ScriptValue a; } T;
    OPSF_POP_RAISE(vm, T.a);
    if (!script_value_decode(&T.a, &T.idx, &T.fx, &T.f)) {
        vm->throw_error(0xe);
        return;
    }
    OPSF_POP_RAISE(vm, T.a);
    if (!script_value_decode(&T.a, &fld, (int *)&T.f, (float *)&T.fx)) {
        vm->raise_error(0xe);
        return;
    }
    if (fld < 0 || fld >= 16) {
        vm->set_error_message(g_574110);
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    UnitRecF *e = (T.idx >= 0 && T.idx < g_5cd2f0 && g_5cd2f4 != 0) ? &g_5cd2f4[T.idx] : 0;
    if (e == 0) {
        vm->set_error_message(g_574120);
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, e->count[fld]);
}
