#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_paintelevation(GameScript *vm)
{
    float h;
    int a, b, c;
    {
        ScriptValue v = ((OhbVM *)vm)->pop_raise_inline();
        int i, fx;
        if (!script_value_decode(&v, &i, &fx, &h)) goto bad;
    }
    {
        ScriptValue v = ((OhbVM *)vm)->pop_raise_inline();
        float g; int fx;
        if (!script_value_decode(&v, &a, (int *)&g, (float *)&fx)) goto bad;
    }
    {
        ScriptValue v = vm->pop_inline();
        float g; int fx;
        if (!script_value_decode(&v, &b, (int *)&g, (float *)&fx)) goto bad;
    }
    {
        ScriptValue v = vm->pop_inline();
        float g; int fx;
        if (!script_value_decode(&v, &c, (int *)&g, (float *)&fx)) {
        bad:
            vm->throw_error(0xe);
            return;
        }
    }
    int cell = ((OhbMapPE *)&g_state.map)->f4a5170(c, b);
    ((OhbMapPE *)&g_state.map)->f4a6200(cell, a, h);
}
