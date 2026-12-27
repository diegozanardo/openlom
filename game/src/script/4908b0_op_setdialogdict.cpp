#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setdialogdict(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((char)v.tag) {
        EngDialog *e;
        if (fetch_dialog(vm, &e)) {
            lom_cst(8, &((((lom_win *)(e))->f0c[5].f0)),  (v.tag));
            (((lom_win *)(e))->f0c[5].f4) = LOM_SVQ(v);
        }
    }
}
