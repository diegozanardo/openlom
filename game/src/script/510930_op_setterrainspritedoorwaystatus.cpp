#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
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
