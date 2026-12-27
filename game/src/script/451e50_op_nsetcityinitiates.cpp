#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_nsetcityinitiates(GameScript *vm)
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
        ScriptValue c = vm->pop_inline();
        float g; int f;
        if (!script_value_decode(&c, &v3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    Entity *e = g_state.find(v3, 3);
    if (e == 0) {
        vm->set_error_message(g_5574f0);
        return;
    }
    if (v2 >= 0 && v2 < 9)
        ((OgGS *)&g_state)->f451dc0(v3, v2, v1);
    else
        vm->set_error_message(g_5574d8);
}
