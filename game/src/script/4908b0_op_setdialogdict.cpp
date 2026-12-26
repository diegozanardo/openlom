#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setdialogdict(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((char)v.tag) {
        EngDialog *e;
        if (fetch_dialog(vm, &e)) {
            lom_cst(8, &((((lom_win *)(e))->f0c[5].f0)),  (v.tag));
            LOM_WVAL(e, 5) = LOM_SVQ(v);
        }
    }
}
