#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl canbuildbuilding_q(GameScript *vm)
{
    int a, r;
    int b;
    int c;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&s, &a, &f, &g)) goto bad;
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &b, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &c, (int *)&g, (float *)&f)) goto bad;
    }
    r = g_5cd31c.f43d300(c, b, a);
    if (r != 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
    return;
bad:
    vm->throw_error(0xe);
    vm->set_error_message(g_5567d8);
}
