#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getterrainspriteenterspriteflag(GameScript *vm)
{
    EngSprite *s;
    if (fetch_sprite(vm, &s))
        VM_PUSH_LOCALVAL(vm, 1, (s->flags & 0x800) ? -1 : 0);
}
