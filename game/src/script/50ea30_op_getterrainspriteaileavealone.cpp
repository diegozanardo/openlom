#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_getterrainspriteaileavealone(GameScript *vm)
{
    EngSprite *sp;
    if (!fetch_sprite(vm, &sp))
        return;
    S12Tsp *t = (S12Tsp *)sp;
    int r = (t->flags & 0x80) && !t->f50c7f0();
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
}
