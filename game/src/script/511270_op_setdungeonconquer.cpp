#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_setdungeonconquer(GameScript *vm)
{
    EngSprite *s;
    if (fetch_sprite(vm, &s) && s) {
        if (s->f58)
            (*(W4a4Vt **)&s->f58)->v0(1);
        s->f58 = 0;
        s->flags |= 0x100;
        s->flags |= 4;
        if (s->ents && s->cnt > 0) {
            for (int i = 0; i < s->cnt; i++) {
                if (((W4a4SpEnt *)s->ents)[i].c)
                    ((W4a4SpEnt *)s->ents)[i].c->v0(1);
                ((W4a4SpEnt *)s->ents)[i].c = 0;
                ((W4a4SpEnt *)s->ents)[i].b |= 1;
            }
            delete[] (W4a4SpEnt *)s->ents;
            s->ents = 0;
            s->cnt = 0;
        }
    }
}
