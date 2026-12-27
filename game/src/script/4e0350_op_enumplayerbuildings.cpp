#define LOM_VIEW_script_ops_w4b4_2790 char * ) this + ( 80
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumplayerbuildings(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    ScriptValue p = vm->pop();
    if (vmc_41da00(vm) == 0) {
        if ((char)p.tag != 6 || (p.tag & 0x100)) {
            vm->raise_error(0x12);
            p.tag = 0;
        }
    } else {
        p.tag = 0;
    }
    if ((char)p.tag == 6 && !(p.tag & 0x100)) {
        GameScript *g = vm;
        ScriptValue v = ((W2d1VM *)g)->pop_raise_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
        for (W4b4Ent *e = W4B4_LIST->f4fbe60(0, 2); e; e = W4B4_LIST->f4fbe60(e, 2)) {
            if (e->owner() == LOM_SLOT(vm)) {
                vm_push_tp(g, 1, e->id());
                g->exec_value(p.tag, LOM_SVV(p));
                int f = g->exit_flag;
                g->exit_flag = g->quit_flag;
                if (f)
                    return;
            }
        }
    }
}
