#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setterrainspriteflagoverride(GameScript *vm)
{
    ScriptValue v1 = vm->pop_inline();
    int a;
    if (!vmc_dec_int_tp(v1.tag, v1.i, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue v2 = vm->pop_inline();
    int b;
    if (!vmc_dec_int_tp(v2.tag, v2.i, &b)) {
        vm->throw_error(0xe);
        return;
    }
    EngSprite *s;
    if (fetch_sprite(vm, &s)) {
        s->b4c = (signed char)b;
        s->b4d = (unsigned char)a;
    }
}
