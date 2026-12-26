#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getterrainspriteflagoverride(GameScript *vm)
{
    EngSprite *s;
    if (!fetch_sprite(vm, &s))
        return;
    VM_PUSH_LOCALVAL(vm, 1, s->b4c);
    VM_PUSH_LOCALVAL(vm, 1, s->b4d);
}
