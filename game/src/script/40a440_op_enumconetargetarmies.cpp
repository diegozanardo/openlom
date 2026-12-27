#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/game/script/ops_w4c1_b.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumconetargetarmies(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b, c;
    int d, e;
    W2c1VM *g = (W2c1VM *)vm;
    ScriptValue A;
    VM_POP_INTO(g, A);
    {
        ScriptValue v = g->pop_raise_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop_raise_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, &b, &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop_raise_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, &c, &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    for (int i = 0; i < 0x19; i++) {
        W4c1C409f70 *m = (W4c1C409f70 *)g_5ae958;
        int r = m->f409f70(b, LOM_SLOT(vm), i, &d, &e);
        if (r != -1) {
            W4c1C407d50 *p = m->f4a8330(r, 0);
            if (p && !p->f407d50() && *(int *)((char *)p + (144)) != c) {
                g->push(1, LOM_SVN(*(int *)((char *)p + ( 80 ))));
                g->exec_value(A.tag, LOM_SVV(A));
                int f = g->exit_flag;
                g->exit_flag = g->quit_flag;
                if (f)
                    return;
            }
        }
    }
}
