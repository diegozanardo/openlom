#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_playergetnumgroups(GameScript *vm)
{
    int n = 0;
    int pl;
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &pl, &f, &g)) {
            vm->throw_error(0xe);
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
    int seen[15];
    memset(seen, 0, sizeof(seen));
    int hi = g_state.map.table.max_used;
    for (int id = g_state.map.table.first_dynamic; id <= hi; id++) {
        Entity *e = g_state.map.table.get(id);
        if (e && e->class_id == 0 && e->owner == pl && (~e->flags & 0x100))
            seen[PF(e, signed char, 2360)] = 1;
    }
    for (int i = 0; i < 15; i++)
        if (seen[i] == 1)
            n++;
    VM_PUSH_LOCALVAL(vm, 1, n);
}
