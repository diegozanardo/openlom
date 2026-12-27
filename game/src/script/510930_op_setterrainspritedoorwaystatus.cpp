#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_setterrainspritedoorwaystatus(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngSprite *sp;
    if (fetch_sprite(vm, &sp))
        ((OhdTsp3 *)sp)->f5108f0(x);
}
