#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_getgridflags(GameScript *vm)
{
    int y, x;
    {
        ScriptValue a = ((OhbVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &y, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue b = ((OhbVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&b, &x, &f, &g)) { vm->throw_error(0xe); return; }
    }
    int loc = g_state.map.loc_index(x, y);
    unsigned fl = g_state.map.locs[loc].flags;
    VM_PUSH_LOCALVAL(vm, 1, fl);
}
