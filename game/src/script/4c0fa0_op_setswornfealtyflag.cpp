#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setswornfealtyflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p)
        *(unsigned *)((char *)p + (5920)) |= 0x80;
}
