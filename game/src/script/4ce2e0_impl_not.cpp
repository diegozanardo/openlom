#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
static inline int dec_int(const ScriptValue *p, int *oi)
{
    switch (p->tag & 0xff) {
    case 1: *oi = lom_cld(8, &(p->i)); return 1;
    case 2: *oi = p->i >> 8; return 1;
    case 4: *oi = (int)p->f; return 1;
    }
    return 0;
}
void GameScript::impl_not()
{
    ScriptValue v = pop_inline();
    int r;
    if (!dec_int(&v, &r)) { throw_error(0xe); return; }
    ScriptValue o;
    o.tag = 1;
    o.i = ~r;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = o;
        return;
    }
    throw_error(3);
}
