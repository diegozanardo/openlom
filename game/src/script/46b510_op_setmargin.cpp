#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
static inline int dec_store(const ScriptValue *p)
{
    switch (p->tag & 0xff) {
    case 1: g_5a79ec = (float)p->i; return 1;
    case 2: g_5a79ec = (float)(p->i * (1.0 / 256.0)); return 1;
    case 4: *(int *)&g_5a79ec = lom_cld(8, &(p->i)); return 1;
    }
    return 0;
}
void __cdecl op_setmargin(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!dec_store(&v)) {
        vm->throw_error(0xe);
        return;
    }
}
