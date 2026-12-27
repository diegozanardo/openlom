#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_isdungeonempty(GameScript *vm)
{
    EngSprite *s;
    if (!fetch_sprite(vm, &s))
        return;
    if (s) {
        if (s->f58)
            goto no;
        C3SpriteEnt *e = s->ents;
        if (e && s->cnt > 0) {
            for (int i = 0; i < s->cnt; i++)
                if (e[i].f8)
                    goto no;
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, -1);
    return;
no:
    VM_PUSH_LOCALVAL(vm, 1, 0);
}
