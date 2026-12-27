#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
struct G1DQ {
    int key, idx, a, b;
};
#ifdef __LP64__
#else
Entity *__stdcall f485080(int id, int mask);
#endif
int __stdcall art_toggle_checked_429810(G1DQ *q)
{LOM_UNSHIFTED("src/eng/429810_art_toggle_checked_429810.cpp: view unknown step: V:__Z25art_toggle_checked_429810P4G1DQ:fa:56981@src/eng/429810_art_toggle_checked_429810.cpp + 0x0 as T:G1DSelf#b2187ff6");
#ifdef __LP64__
    G1DFA *fa = (G1DFA *)g_state.lookup_army(q->key, 0x2f);
#else
    G1DFA *fa = (G1DFA *)f485080(q->key, 0x2f);
#endif
    if (fa == 0)
        return 0;
    if (q->idx < 0 || q->idx >= fa->cnt)
        return 0;
    G1DSelf *s = (G1DSelf *)(USLOT(fa, q->idx));
    if (s->f4282a0(q->key, q->idx, q->a, q->b) == 0)
        return 0;
    if (PF(fa, unsigned char, 96) & 0x20) {
        if (PF(fa, int, 144) == *lom_i2p<int *>((g_5a7d8c << 10) + lom_p2i(&g_5a7d90)))
            g_5a7b78->f4d09a0(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
    }
    return 1;
}
