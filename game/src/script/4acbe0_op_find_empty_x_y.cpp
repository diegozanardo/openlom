#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_find_empty_x_y(GameScript *vm)
{
    int x, y, mask;
    {
        ScriptValue a = ((OhVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &mask, &f, &g)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue b = vm->pop();
        int f; float g;
        if (!script_value_decode(&b, &y, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue c = vm->pop();
        int f; float g;
        if (!script_value_decode(&c, &x, &f, &g)) { vm->throw_error(0xe); return; }
    }
    int loc = g_state.map.loc_index(x, y);
    int r = ((OhMap3 *)&g_state.map)->f4a6f60(loc, mask);
    if (r >= 0) {
        ScriptValue o;
        o.tag = 1;
        o.i = r % g_state.map.lw;
        VM_PUSH_STRUCT(vm, o);
        VM_PUSH_LOCALVAL(vm, 1, r / g_state.map.lw);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
