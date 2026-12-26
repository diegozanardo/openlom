#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
#include "../frozen/c2d3a0a28f146bd0.h"
void __cdecl op_addauratype(GameScript *vm)
{
    float scr;
    W4c1Au o;
    GameScript *g = vm;
    int fx;
    VM_POP_INTO(g, o.a);
    VM_POP_INTO(g, o.b);
    VM_POP_INTO(g, o.c);
    VM_POP_INTO(g, o.d);
    {
        ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
        if (!script_value_decode(&v, &o.z24, &fx, &scr)) {
            g->raise_error(0xe);
            return;
        }
    }
    if (!g->pop_int(&o.z20))
        return;
    int r = ((W4c1C42e160 *)g_5cd334)->f42e160(&o);
    if (g->sp == 0) {
        g->raise_error(3);
    } else {
        int n = g->sp - 1;
        g->sp = n;
        ScriptValue *s = g->stack;
        lom_cst(8, &(s[n].tag),  (1));
        lom_cst(8, &(s[n].i),  (r));
    }
    if (r < 0)
        g->set_error_message(g_555eb4);
}
