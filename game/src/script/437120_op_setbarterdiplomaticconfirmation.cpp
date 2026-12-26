#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_setbarterdiplomaticconfirmation(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (x != 0)
        g_584cf1 |= 16;
    else
        g_584cf1 &= ~16;
}
