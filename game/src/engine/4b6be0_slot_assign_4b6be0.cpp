#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#define PUSH_R(vm, T, P) \
    do { \
        ScriptValue v_; \
        v_.tag = (T); \
        v_.i = (P); \
        int n_ = (vm)->sp; \
        if (n_ != 0) { \
            n_--; \
            (vm)->sp = n_; \
            (vm)->stack[n_] = v_; \
        } else { \
            (vm)->raise_error(3); \
        } \
    } while (0)
int G7Slots::f4b6be0(int pl, int u)
{
    int neg;
    int idx;
    if (u < 0) {
        neg = 1;
        idx = -1;
    } else {
        neg = 0;
        idx = f4b6b30(u);
        if (b[idx] != 0)
            return 0;
    }
    ((G7Gs3 *)&g_state)->f483c90(pl, u);
    char *p;
    if (pl < 0 || pl >= 16)
        p = 0;
    else
        p = (char *)&g_state.players[pl];
    strcpy(p + (128), g_579274);
    if (a[pl] != -1) {
        int old = f4b6b30(a[pl]);
        f4b6bb0(old, pl);
        if ((char)g_584428 == 6 && (g_584428 & 0x100) == 0) {
            {
                G7Un *w = g_5a7b78;
                ScriptValue z;
                z.tag = 1;
                z.i = 0;
                w->push_value(z);
            }
            {
                G7Un *w = g_5a7b78;
                ScriptValue z;
                z.tag = 1;
                z.i = 0;
                w->push_value(z);
            }
            G7Un *vm = g_5a7b78;
            PUSH_R(vm, 1, old);
            g_5a7b78->f4d05e0(g_584428, LOM_GPAY(g_58442c));
        }
    }
    a[pl] = u;
    if (!neg) {
        b[idx] = 1;
        if ((char)g_584428 == 6 && (g_584428 & 0x100) == 0) {
            int cnt = n != 0 ? n->f4b7dd0() : 1;
            G7Un *vm = g_5a7b78;
            VM_PUSH_LOCALVAL(vm, 1, pl + 1 != cnt ? 0 : -1);
            vm = g_5a7b78;
            VM_PUSH_LOCALVAL(vm, 1, -1);
            vm = g_5a7b78;
            VM_PUSH_LOCALVAL(vm, 1, idx);
            g_5a7b78->f4d05e0(g_584428, LOM_GPAY(g_58442c));
        }
    }
    return 1;
}
