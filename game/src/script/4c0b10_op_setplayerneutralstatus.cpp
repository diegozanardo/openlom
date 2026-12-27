#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_setplayerneutralstatus(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayer *p;
    if (fetch_player(vm, &p)) {
        int *f = (int *)((char *)p + (5920));
        if (x)
            *f |= 0x20;
        else
            *f &= ~0x20;
    }
}
