#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getterrainspriteflagoverride(GameScript *vm)
{
    EngSprite *s;
    if (!fetch_sprite(vm, &s))
        return;
    VM_PUSH_LOCALVAL(vm, 1, s->b4c);
    VM_PUSH_LOCALVAL(vm, 1, s->b4d);
}
