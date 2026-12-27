#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getplayerretreatedlocation(GameScript *vm)
{
    ScriptValue v = ((W2c2VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    EngPlayerRec *p;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    } else {
        int r = ((Map *)g_5ae958)->map_nearest_loc_407380(id);
        VM_PUSH_LOCALVAL(vm, 1, r);
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
