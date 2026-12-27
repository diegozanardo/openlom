#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d_p3.h"
void __cdecl op_setairesponse(GameScript *vm)
{
    int a, b, c;
    {
        int i1;
        float f1;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &i1, &f1)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i2;
        float f2;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &b, &i2, &f2)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i3;
        float f3;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &c, &i3, &f3)) {
            vm->throw_error(0xe);
            return;
        }
    }
    EngPlayerRec *p = (c >= 0 && c < 16) ? &g_players[c] : 0;
    if (p == 0) {
        vm->set_error_message(opsa_msg_573e68);
        return;
    }
    B51fe20 *q = (B51fe20 *)((char *)p + (8008));
    if (q == 0) {
        vm->set_error_message(g_573f6c);
        return;
    }
    if (!q->f51fe20(b, a))
        vm->set_error_message(g_573f54);
}
