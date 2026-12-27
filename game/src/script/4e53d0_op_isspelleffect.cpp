#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_isspelleffect(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    Entity *e = g_state.map.table.get(id);
    if (!e) { VM_PUSH_VALUE(vm, 1, 0); return; }
    VM_PUSH_VALUE(vm, 1, e->class_id == 4 ? -1 : 0);
}
