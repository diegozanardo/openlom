#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setcitybuildingdata(GameScript *vm)
{
    int v1, v2, v3;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &v1, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&b, &v2, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue c = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&c, &v3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    if (v3 == -3)
        v3 = ( lom_cld ( 8 , & OG_FLD(g_5ae94c, 80 ) ));
    Entity *d = g_state.find(v3, 3);
    Entity *c = g_state.find(v3, 2);
    if (d == 0 && c == 0)
        vm->set_error_message(g_556824);
    else
        ((OgGS *)&g_state)->f44f230(v3, v2, v1);
}
