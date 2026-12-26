#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumbuildingsinbarter(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    if ((char)a.tag != 0) {
        ScriptValue b = vm->pop_inline();
        int id;
        if (!vmc_dec_int(&b, &id)) {
            vm->throw_error(0xe);
            return;
        }
        ((B435d20 *)g_584cd4)->f435d20(vm, id, a.tag, LOM_SVV(a));
    }
}
