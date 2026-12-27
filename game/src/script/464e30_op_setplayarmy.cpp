#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setplayarmy(GameScript *vm)
{
    int arg, sel;
    {
        float ff;
        int fx;
        ScriptValue v = ((W2c2VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &arg, &fx, &ff))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = ((W2c2VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &sel, &fx, &ff)) {
        bad:
            vm->error_code = 0xe;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            return;
        }
    }
    {
        int id = g_combat_none;
        EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
        if (p != 0 && (char *)p + (5928) != 0)
            ((B463010 *)((char *)p + (5928)))->f463010(sel, arg);
    }
}
