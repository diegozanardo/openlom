#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_buildingat(GameScript *vm)
{
    int a, b;
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &b, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &a, &f, &g)) { vm->throw_error(0xe); return; }
    }
    int loc = g_state.map.loc_index(a, b);
    int r = g_state.map.loc_find_id_of_class(loc, 2);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
