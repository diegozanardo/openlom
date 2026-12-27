#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_militaryunitsremainingincombat(GameScript *vm)
{
    int pl, grp;
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &grp, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &pl, &f, &g)) { vm->raise_error(0xe); return; }
    }
    int n = 0;
    int hi = g_state.map.table.max_used;
    for (int id = g_state.map.table.first_dynamic; id <= hi; id++) {
        Entity *e = g_state.map.table.get(id);
        if (e && e->class_id == 0 && e->owner == pl && PF(e, signed char, 2360) == grp && (~e->flags & 0x100))
            n++;
    }
    VM_PUSH_LOCALVAL(vm, 1, n);
}
