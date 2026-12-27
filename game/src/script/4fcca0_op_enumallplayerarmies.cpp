#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumallplayerarmies(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    ScriptValue p = g->pop_inline();
    if ((char)p.tag == 0)
        return;
    {
        ScriptValue v = g->pop_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
    }
    W4b4Army *e = W4B4_ARMIES->f4fbed0(0);
    while (e != 0) {
        W4b4Army *next = W4B4_ARMIES->f4fbed0(e);
        if (e->owner == LOM_SLOT(vm)) {
            VM_PUSH_LOCALVAL(g, 1, e->id);
            g->exec_value(p.tag, LOM_SVV(p));
            int f = g->exit_flag;
            g->exit_flag = g->quit_flag;
            if (f)
                return;
        }
        e = next;
    }
}
