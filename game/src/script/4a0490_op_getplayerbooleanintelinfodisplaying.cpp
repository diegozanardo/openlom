#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getplayerbooleanintelinfodisplaying(GameScript *vm)
{
    int id;
    struct { int j; float ff; int fx; ScriptValue v; } T;
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &T.j, &T.fx, &T.ff)) {
        vm->raise_error(0xe);
        return;
    }
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &id, (int *)&T.ff, (float *)&T.fx)) {
        vm->raise_error(0xe);
        return;
    }
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0) {
        vm->set_error_message(opsa_msg_55c908);
        return;
    }
    char *rec = (T.j >= 0 && T.j < 16) ? (char *)p + ( 3440 ) + T.j * LOM_HSTRIDE : 0;
    if (rec == 0) {
        vm->set_error_message(opsa_msg_55c8e0);
        return;
    }
    if (*(int *)(rec + 0x78) != 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
