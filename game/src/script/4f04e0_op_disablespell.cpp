#include "../../include/lom/unit.h"
#include "../frozen/d5989541aa498cc9.h"
void __cdecl op_disablespell(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    int *e = ((OhcSpTab *)g_5aee6c)->f4efe80(x);
    if (e)
        *e |= 4;
}
