#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_givebuilding(GameScript *vm)
{
    int c, b, id;
    Entity *d, *e;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &c, &f, &g)) goto bad;
    }
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&a, &b, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&a, &id, (int *)&g, (float *)&f)) goto bad;
    }
    {
        d = g_state.find(id, 3);
        e = g_state.find(id, 2);
        if (d == 0 && e == 0)
            vm->set_error_message(g_556824);
        else
            ((OgGS *)&g_state)->f44f2a0(id, b, c, -1, -1);
    }
    return;
bad:
    vm->throw_error(0xe);
}
