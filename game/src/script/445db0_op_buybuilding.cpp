#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_buybuilding(GameScript *vm)
{
    int o1, o2, o3, o4;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&s, &o1, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &o2, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &o3, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &o4, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    if (o4 == -3) o4 = ( lom_cld ( 8 , & OG_FLD(g_5ae94c, 80 ) ));
    Entity *d = g_state.find(o4, 3);
    Entity *c = g_state.find(o4, 2);
    if (d == 0 && c == 0)
        vm->set_error_message(g_556824);
    else
        ((OgGS *)&g_state)->f44f1c0(o4, o3, o2, o1, -1);
}
