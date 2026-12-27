#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getcitybuilding(GameScript *vm)
{
    int v1, v2;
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
    Entity *e;
    if (v2 == -3)
        e = g_5ae94c;
    else
        e = g_state.find(v2, 3);
    if (e == 0)
        vm->set_error_message(g_5573b8);
    else
        OG_PUSH_INT(vm, ((OgCity *)e)->f44f190(v1));
}
