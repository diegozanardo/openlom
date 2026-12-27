#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_sendgameovercallbackmessage(GameScript *vm)
{
    ScriptValue v;
    W2c1Msg m;
    memset(&m, 0, sizeof(m));
    m.n = 0;
    for (;;) {
        int done;
        VM_POP_INTO(vm, v);
        unsigned t = v.tag & 0xff;
        if (t == 0)
            return;
        if (t != 5 || (v.tag & 0x100)) {
            if (m.n >= 10) {
                vm->set_error_message(g_555744);
                return;
            }
            int *p = &m.args[m.n];
            switch (t) {
            case 1:
                *p = v.i;
                break;
            case 2:
                *p = v.i >> 8;
                break;
            case 4:
                *p = (int)v.f;
                break;
            default:
                vm->set_error_message(g_555738);
                return;
            }
            m.n++;
        }
        done = (t == 5 && !(v.tag & 0x100)) ? 1 : 0;
        if (done) {
            m.tag = v.tag;
            m.payload = v.i;
            ((B4111d0 *)g_5aa12c)->f4111d0(&m, 1);
            return;
        }
    }
}
