#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setturnaibrain(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    ScriptValue v = vm->pop_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0) {
        vm->set_error_message(opsa_msg_573e68);
        return;
    }
    char *q = (char *)p + (8008);
    if (q == 0) {
        vm->set_error_message(opsa_msg_573e54);
        return;
    }
    *(ScriptValue *)(q + 0x0) = val;
}
