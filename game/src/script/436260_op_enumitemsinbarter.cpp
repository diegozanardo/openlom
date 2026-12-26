#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumitemsinbarter(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    if ((char)p.tag == 0)
        return;
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((B435890 *)g_584cd4)->f435890(vm, id, p.tag, LOM_SVV(p));
}
