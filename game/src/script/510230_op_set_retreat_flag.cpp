#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_set_retreat_flag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->raise_error(0xe);
        return;
    }
    char *o = (char *)g_registry.find(id, 1);
    if (o) {
        int s = *(int *)(g_slotbase + (g_curslot << 10));
        unsigned char b = 1;
        b <<= s;
        *(unsigned char *)(o + (136)) |= b;
    }
}
