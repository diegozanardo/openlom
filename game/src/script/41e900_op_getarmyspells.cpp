#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getarmyspells(GameScript *vm)
{
    int a, id;
    {
        int fx;
        float ff;
        ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &fx, &ff)) {
            vm->error_code = 0xe;
            goto report;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &id, &fx, &ff)) {
            vm->error_code = 0xe;
            goto report;
        }
    }
    {
        OgArmyK *e = (OgArmyK *)g_state.find(id, 0);
        if (e == 0) {
            ScriptValue r;
            r.tag = 1;
            r.i = 0;
            vm_push_valarg(vm, r);
            return;
        }
        e->f41cb60(vm, a);
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
