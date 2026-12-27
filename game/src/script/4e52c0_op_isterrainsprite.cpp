#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_isterrainsprite(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    Entity *e = g_state.map.table.get(id);
    if (!e) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    int r = e->class_id == 1 ? -1 : 0;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
