#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_isuniquecreaturesummoned(GameScript *vm)
{
    EngSprite *s;
    if (fetch_sprite(vm, &s)) {
        if (s)
            VM_PUSH_LOCALVAL(vm, 1, (s->flags & 0x200) ? -1 : 0);
        else
            VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
