#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setplayeraistatus(GameScript *vm)
{
    int id;
    struct { int flag; float ff; int fx; ScriptValue v; } T;
    EngPlayerRec *p;
    OPSA_POP_RAISE(vm, T.v);
    if (script_value_decode(&T.v, &T.flag, &T.fx, &T.ff)) {
        OPSA_POP_RAISE(vm, T.v);
        if (script_value_decode(&T.v, &id, (int *)&T.ff, (float *)&T.fx)) {
            p = (id >= 0 && id < 16) ? &g_players[id] : 0;
            if (p == 0) {
                vm->set_error_message(opsa_msg_55d7ac);
                return;
            }
            unsigned x = *(unsigned *)((char *)p + (5920));
            if (T.flag != 0)
                x |= 2;
            else
                x &= ~2u;
            *(unsigned *)((char *)p + (5920)) = x;
            return;
        }
    }
    vm->error_code = 0xe;
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
