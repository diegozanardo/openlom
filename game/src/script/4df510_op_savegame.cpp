#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
#include "../../include/lom/lp64.h"
void __cdecl op_savegame(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_P2I(LOM_SVS(char *, v));
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        if (((B482af0 *)g_5aa12c)->f482af0(s)) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
}
