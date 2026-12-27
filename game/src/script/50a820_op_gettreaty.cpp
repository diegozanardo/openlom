#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_gettreaty(GameScript *vm)
{
    int id;
    struct { int j; float ff; int fx; ScriptValue v; } T;
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &T.j, &T.fx, &T.ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &id, (int *)&T.ff, (float *)&T.fx)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
        if (p == 0) {
            vm->set_error_message(opsa_msg_573970);
            return;
        }
        char *rec = (T.j >= 0 && T.j < 16) ? (char *)p + ( 3440 ) + T.j * LOM_HSTRIDE : 0;
        if (rec == 0) {
            vm->set_error_message(opsa_msg_573954);
            return;
        }
        VM_PUSH_LOCALVAL(vm, 1, *(int *)(rec + 8));
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
