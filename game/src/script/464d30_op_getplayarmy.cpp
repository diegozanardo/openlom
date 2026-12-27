#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getplayarmy(GameScript *vm)
{
    ScriptValue v = ((W2c4VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    int pi = g_combat_none;
    EngPlayerRec *p = (pi >= 0 && pi < 16) ? &g_players[pi] : 0;
    if (p == 0)
        return;
    char *q = (char *)p + (5928);
    if (q == 0)
        return;
    int out;
    ((B463080 *)q)->f463080(id, &out);
    VM_PUSH_LOCALVAL(vm, 1, out);
}
