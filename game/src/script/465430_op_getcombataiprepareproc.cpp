#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getcombataiprepareproc(GameScript *vm)
{
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    int id, fx;
    float ff;
    EngPlayerRec *p;
    char *q;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    q = p ? (char *)p + (5928) : 0;
    if (q == 0)
        return;
    {
        ScriptValue o = *(ScriptValue *)(q + (1184));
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
