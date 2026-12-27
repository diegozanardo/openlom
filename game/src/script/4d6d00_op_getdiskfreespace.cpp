#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
#include "../../include/lom/direct.h"
void __cdecl op_getdiskfreespace(GameScript *vm)
{
    unsigned long r0 = 0, r1 = 0, r2 = 0, r3 = 0;
    ScriptValue v = ((OhVM *)vm)->pop_raise_inline();
    char *s;
    if (vmc_41da00(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = v.s;
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        if (!GetDiskFreeSpaceA(s, &r0, &r1, &r2, &r3))
            vm->set_error_message(g_572590);
    }
    VM_PUSH_LOCALVAL(vm, 1, r0);
    VM_PUSH_LOCALVAL(vm, 1, r1);
    VM_PUSH_LOCALVAL(vm, 1, r2);
    VM_PUSH_LOCALVAL(vm, 1, r3);
}
