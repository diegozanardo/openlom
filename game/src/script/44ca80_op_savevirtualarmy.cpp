#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_savevirtualarmy(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (W2c3ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_P2I(LOM_SVS(char *, v));
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    int r = ((B44c510 *)g_5869f4)->f44c510(s);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
