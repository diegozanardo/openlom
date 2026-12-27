#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
static inline int dec_fixed(const ScriptValue *p, int *o)
{
    switch (p->tag & 0xff) {
    case 1: *o = p->i << 8; return 1;
    case 2: *o = lom_cld(8, &(p->i)); return 1;
    case 4: *o = (int)(p->f * 256.0); return 1;
    }
    return 0;
}
void __cdecl op_setfamefromactions(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!dec_fixed(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayer *p;
    if (fetch_player(vm, &p))
        *(int *)((char *)p + (120)) = x;
}
