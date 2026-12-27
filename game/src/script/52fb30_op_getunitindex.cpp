#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getunitindex(GameScript *vm)
{
    EngUnit *u;
    int r;
    int st = *(int *)(g_slotbytes + (g_curslot << 10));
    if (st != 3) {
        vm->set_error_message(opsa_msg_5743c4);
        r = -1;
    } else if (!fetch_unit(vm, &u)) {
        r = -1;
    } else {
        r = *(signed char *)((char *)u + (2360));
    }
    VM_PUSH_LOCALVAL(vm, 1, r);
}
