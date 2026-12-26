#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
void __cdecl op_setuserforplayer(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ((B52cef0 *)&g_584ae8)->f52cef0(a, 1);
}
