#include "../../include/lom/unit.h"
#include "../frozen/1db504221628be5f.h"
void __cdecl op_createingamemessage(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_5aa710 == 0)
        ((B4b28b0 *)g_5aa12c)->f4b28b0(a);
}
