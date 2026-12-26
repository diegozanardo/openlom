#include "../../include/lom/unit.h"
#include "../frozen/af142e0764c98eea.h"
void __cdecl op_setmultilevelconquered(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5cd1ec)) {
        vm->throw_error(0xe);
        return;
    }
}
