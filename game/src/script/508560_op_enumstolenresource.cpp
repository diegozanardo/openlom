#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" int *lom_player_grid(const void *player);
#endif
void __cdecl op_enumstolenresource(GameScript *vm)
{
    W3a4VM *g = (W3a4VM *)vm;
    ScriptValue p = g->pop_raise_inline();
    if ((char)p.tag == 0)
        return;
    int kind, pl, b;
    float c;
    ScriptValue v = g->pop_raise_inline();
    if (!script_value_decode(&v, &kind, &b, &c)) {
        g->raise_error(0xe);
        return;
    }
    v = g->pop_raise_inline();
    if (!script_value_decode(&v, &pl, &b, &c)) {
        g->raise_error(0xe);
        return;
    }
    EngPlayerRec *pr = (pl >= 0 && pl < 16) ? &g_players[pl] : 0;
    if (pr == 0)
        return;
    for (int i = 0; i < 50; i++) {
#ifdef __LP64__
        int val = lom_player_grid(pr)[i + kind * 50];
#else
        int val = *(int *)((char *)pr + 0x68 + (i + kind * 50) * 4);
#endif
        if (i > 2) {
            if (val == -1)
                continue;
            do { if ((g)->sp != 0) { ScriptValue *s_ = (g)->stack; int n_ = (g)->sp - 1; (g)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((1))); lom_cst(8, &(s_[n_].i),  ((val))); } else { (g)->raise_error(3); } } while (0);
            do { if ((g)->sp != 0) { ScriptValue *s_ = (g)->stack; int n_ = (g)->sp - 1; (g)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((1))); lom_cst(8, &(s_[n_].i),  ((i))); } else { (g)->raise_error(3); } } while (0);
        } else {
            if (val <= 0)
                continue;
            do { if ((g)->sp != 0) { ScriptValue *s_ = (g)->stack; int n_ = (g)->sp - 1; (g)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((1))); lom_cst(8, &(s_[n_].i),  ((val))); } else { (g)->raise_error(3); } } while (0);
            do { if ((g)->sp != 0) { ScriptValue *s_ = (g)->stack; int n_ = (g)->sp - 1; (g)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((1))); lom_cst(8, &(s_[n_].i),  ((i))); } else { (g)->raise_error(3); } } while (0);
        }
        g->exec_value(p.tag, LOM_SVV(p));
    }
}
