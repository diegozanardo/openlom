#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setcombataiprepareproc(GameScript *vm)
{
    ScriptValue sel = vm->pop_inline();
    ScriptValue prep = vm->pop_inline();
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        vm->report();
        vm->error_code = 0;
        vm->error_aux = 0;
        return;
    }
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0)
        return;
    char *q = (char *)p + (5928);
    if (q == 0)
        return;
    *(ScriptValue *)(q + (1184)) = prep;
    *(ScriptValue *)(q + (1200)) = sel;
}
