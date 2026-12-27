#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setcastbreath(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    char *o = (char *)g_registry.find(id, 0);
    if (o) *(unsigned *)(o + (96)) |= 0x2000000;
}
