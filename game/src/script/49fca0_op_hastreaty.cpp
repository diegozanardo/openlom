#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_hastreaty(GameScript *vm)
{
    int a;
    struct { int b; int fx; float ff; ScriptValue v; } T;
    {
        OPSA_POP_RAISE(vm, T.v);
        if (!script_value_decode(&T.v, &a, &T.fx, &T.ff)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        T.v = vm->pop();
        if (!script_value_decode(&T.v, &T.b, &T.fx, &T.ff)) {
            vm->error_code = 0xe;
            goto report;
        }
    }
    {
        EngPlayerRec *p1 = (a >= 0 && a < 16) ? &g_players[a] : 0;
        if (p1 && (*(unsigned char *)((char *)p1 + (5920)) & 1)) {
            EngPlayerRec *p2 = (T.b >= 0 && T.b < 16) ? &g_players[T.b] : 0;
            if (p2 == 0) {
                vm->set_error_message(opsa_msg_55c92c);
                return;
            }
            char *t = (a >= 0 && a < 16) ? (char *)p2 + ( 3440 ) + a * LOM_HSTRIDE : 0;
            if (t) {
                VM_PUSH_LOCALVAL(vm, 1, -1);
            } else {
                VM_PUSH_LOCALVAL(vm, 1, 0);
            }
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
