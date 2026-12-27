#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumbuildbuilding(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    ScriptValue v = g->pop();
    unsigned t;
    if (vmc_41da00(g) == 0) {
        t = v.tag;
        if ((char)t != 6 || (t & 0x100)) {
            g->raise_error(0x12);
            t = 0;
        }
    } else {
        t = 0;
    }
    if ((char)t == 6) {
        if (t & 0x100) {
            g->set_error_message(g_5567d8);
            return;
        }
        int a, fx;
        float ff;
        ScriptValue w;
        W4C2_POPV(g, w, v);
        if (!script_value_decode(&w, LOM_SLOT_ADDR(vm), (int *)&ff, (float *)&fx))
            goto bad;
        W4C2_POPV(g, w, v);
        if (!script_value_decode(&w, &a, &fx, &ff)) {
bad:
            g->throw_error(0xe);
            goto msg;
        }
        for (int i = 1; i < 4; i++) {
            if (w4c2_g5cd31c.f43d300(a, LOM_SLOT(vm), i)) {
                VM_PUSH_LOCALVAL(g, 1, i);
                g->exec_value(t, LOM_SVV(v));
                int f = g->exit_flag;
                g->exit_flag = g->quit_flag;
                if (f)
                    return;
            }
        }
        return;
    }
msg:
    g->set_error_message(g_5567d8);
}
