#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumpromises(GameScript *vm)
{
    int a, id, ix;
    float fl;
    ScriptValue p = vm->pop_inline();
    {
        ScriptValue v = ((W2d1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &ix, &fl)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue w = ((W2d1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&w, &id, (int *)&fl, (float *)&ix)) {
            vm->throw_error(0xe);
            return;
        }
    }
    EngPlayerRec *pl = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (pl == 0) {
        vm->set_error_message(g_5739f8);
        return;
    }
    char *rec = (a >= 0 && a < 16) ? (char *)pl + (3440) + ((lom_ix(a * 136) - 0) / 136 * 152 + 0) : 0;
    if (rec == 0) {
        vm->set_error_message(g_5739d8);
        return;
    }
    ((B50a520 *)rec)->f50a520(vm, p.tag, LOM_SVV(p));
}
