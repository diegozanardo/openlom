#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getplayeraistatus(GameScript *vm)
{
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    int id, fx;
    float ff;
    EngPlayerRec *p;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0) {
        vm->set_error_message(opsa_msg_55d7d0);
        int x = 0;
        VM_PUSH_LOCALVAL(vm, 1, x);
        return;
    }
    {
        unsigned y = (*(unsigned *)((char *)p + (5920)) >> 1) & 1;
        ScriptValue o;
        o.tag = 1;
        o.i = y;
        if (vm->sp != 0) {
            int n = vm->sp - 1;
            vm->sp = n;
            vm->stack[n] = o;
            return;
        }
    }
    vm->error_code = 3;
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
