#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_getunittypecodecount(GameScript *vm)
{
    int a;
    struct { int b; float fc; float f10; ScriptValue v; } T;
    T.v = ((W2d1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &T.b, (int *)&T.f10, &T.fc)) {
        vm->error_code = 0xe;
        goto report;
    }
    T.v = ((W2d1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &a, (int *)&T.fc, &T.f10)) {
        vm->error_code = 0xe;
        goto report;
    }
    if (a >= 0 && a < 16) {
        int r = ((B524300 *)g_5cd2ec)->f524300(a, T.b);
        VM_PUSH_LOCALVAL(vm, 1, r);
        return;
    }
    vm->set_error_message(g_574110);
    VM_PUSH_LOCALVAL(vm, 1, 0);
    return;
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
