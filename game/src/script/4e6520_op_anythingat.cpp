#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_anythingat(GameScript *vm)
{
    int y, x;
    {
        ScriptValue a = ((OhbVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&a, &y, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = ((OhbVM *)vm)->pop_raise_inline();
        float g;
        int f;
        if (!script_value_decode(&b, &x, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    int loc = g_state.map.loc_index(x, y);
    int r = g_state.map.loc_find_id_of_class(loc, 2);
    if (r < 0) {
        r = g_state.map.loc_find_id_of_class(loc, 3);
        if (r < 0) {
            r = g_state.map.loc_find_id_of_class(loc, 1);
            if (r < 0) r = g_state.map.loc_find_id_of_class(loc, 0);
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, r);
}
