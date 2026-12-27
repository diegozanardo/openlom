#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
void __cdecl op_findemptyconnectedlocation(GameScript *vm)
{
    int x1, x2, x3;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &x1, &f, &g)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&b, &x2, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue c = vm->pop();
        float g; int f;
        if (!script_value_decode(&c, &x3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    if (x3 < 0 || x3 >= g_state.map.loc_count || x1 < 0 || x1 >= g_state.map.loc_count) {
        VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(g_55cbac));
        return;
    }
    int r = ((OgMp2 *)&g_state.map)->f4a6ff0(x3, x2, x1);
    ScriptValue o;
    o.tag = 1;
    o.i = r;
    VM_PUSH_STRUCT(vm, o);
}
