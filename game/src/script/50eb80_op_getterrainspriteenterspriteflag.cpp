#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getterrainspriteenterspriteflag(GameScript *vm)
{
    EngSprite *s;
    if (fetch_sprite(vm, &s))
        VM_PUSH_LOCALVAL(vm, 1, (s->flags & 0x800) ? -1 : 0);
}
