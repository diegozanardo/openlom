#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumunits(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *un;
    ScriptValue p = g->pop_inline();
    if ((char)p.tag == 0)
        return;
    if (!fetch_unit(g, (EngUnit **)&un))
        return;
    for (int i = 0; i < *(int *)((char *)un + (152)); i++) {
        VM_PUSH_LOCALVAL(g, 1, i);
        g->exec_value(p.tag, LOM_SVV(p));
        int f = g->exit_flag;
        g->exit_flag = g->quit_flag;
        if (f)
            break;
    }
}
