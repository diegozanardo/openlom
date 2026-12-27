#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_loadspecialmap(GameScript *vm)
{
    ScriptValue v = ((W2c3VM *)vm)->pop_raise_inline();
    lom_iptr s;
    if (W2c3ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_P2I(LOM_SVS(char *, v));
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        *(int *)g_5aa12c = 0;
        if (((B4855c0 *)g_5aa12c)->f4855c0(s)) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
}
