#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_unittrainmaintenance(GameScript *vm)
{
    ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
    int x, fx;
    float ff;
    if (!script_value_decode(&a, &x, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    EngKind7 *k;
    if (fetch_kind7(vm, &k)) {
        int r[5];
        ((OgM *)k)->f441570(x, 0, r);
        OG_PUSH_FIXED(vm, r[0]);
        OG_PUSH_FIXED(vm, r[1]);
        OG_PUSH_FIXED(vm, r[2]);
        OG_PUSH_FIXED(vm, r[3]);
        ScriptValue t;
        t.tag = 2;
        t.i = r[4];
        VM_PUSH_STRUCT(vm, t);
    }
}
