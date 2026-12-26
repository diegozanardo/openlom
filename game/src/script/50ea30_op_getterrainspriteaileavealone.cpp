#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
void __cdecl op_getterrainspriteaileavealone(GameScript *vm)
{
    EngSprite *sp;
    if (!fetch_sprite(vm, &sp))
        return;
    S12Tsp *t = (S12Tsp *)sp;
    int r = (t->flags & 0x80) && !t->f50c7f0();
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
}
