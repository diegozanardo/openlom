#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_isanything(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *e = g_state.map.table.get(id);
    if (e && e->class_id == 1 && *(int *)((char *)e + (168)) < 0) e = 0;
    VM_PUSH_VALUE(vm, 1, e ? -1 : 0);
}
