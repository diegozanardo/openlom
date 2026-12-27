#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
static inline int dec_store(const ScriptValue *p)
{
    switch (p->tag & 0xff) {
    case 1: g_555870 = lom_cld(8, &(p->i)); return 1;
    case 2: g_555870 = p->i >> 8; return 1;
    case 4: g_555870 = (int)p->f; return 1;
    }
    return 0;
}
void __cdecl op_setarmycombatdisplayoptions(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!dec_store(&v)) {
        vm->throw_error(0xe);
        return;
    }
}
