#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setterrainspriteenterspriteflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int val;
    if (!vmc_dec_int_tp(v.tag, v.i, &val)) {
        vm->throw_error(0xe);
        return;
    }
    EngSprite *s;
    if (fetch_sprite(vm, &s)) {
        if (val)
            s->flags |= 0x800;
        else
            s->flags &= ~0x800;
    }
}
