#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumselectarmyactions(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    if (W2d1ClrErr(vm) == 0) {
        int id = ((W4a2R *)&g_5a7d90[g_5a7d8c])->f52d140();
        void *e = ((W4a2B482ac0 *)g_5aa12c)->f482ac0(id, 0);
        if (e)
            ((W4a2B4675b0 *)e)->f4675b0(a.tag, LOM_SVV(a), vm);
    }
}
