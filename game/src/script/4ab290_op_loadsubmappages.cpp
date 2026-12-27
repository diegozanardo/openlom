#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_loadsubmappages(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    lom_iptr s1;
    if (w2c4_clr_err(vm)) {
        s1 = 0;
    } else {
        if ((char)a.tag != 8) {
            vm->throw_error(0xe);
            s1 = 0;
        } else {
            s1 = LOM_P2I(LOM_SVS(char *, a));
        }
    }
    ScriptValue b = vm->pop_inline();
    lom_iptr s2 = LOM_P2I(LOM_SVS(char *, b));
    vm->error_code = 0;
    vm->error_aux = 0;
    if ((char)b.tag != 8) {
        vm->throw_error(0xe);
        s2 = 0;
    }
    if (s2 != 0 && s1 != 0)
        ((B4ab250 *)g_5ae958)->f4ab250(s2, s1);
}
