#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
void __cdecl op_getairesponse(GameScript *vm)
{
    int b;
    struct { int a; float fc; float f10; ScriptValue v; } T;
    T.v = ((W2c1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &T.a, (int *)&T.f10, &T.fc)) {
        vm->raise_error(0xe);
        return;
    }
    T.v = ((W2c1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &b, (int *)&T.fc, &T.f10)) {
        vm->raise_error(0xe);
        return;
    }
    EngPlayerRec *p = (b >= 0 && b < 16) ? &g_players[b] : 0;
    if (p == 0) {
        vm->set_error_message(g_573e68);
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    char *q = (char *)p + (8008);
    if (q == 0) {
        vm->set_error_message(g_573f6c);
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    int r = ((B51fe50_d2 *)q)->f51fe50(T.a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
