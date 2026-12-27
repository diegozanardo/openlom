#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/uslot.h"
extern G1DCmb g_5aa12c;
extern G1DRec400 g_5a8078[];
int G1DItem::f42c500(int aid, int idx, int flag)
{LOM_UNSHIFTED("src/eng/42c500_art_can_use_42c500.cpp: view unknown step: V:__ZN7G1DItem7f42c500Eiii:a:56941@src/eng/42c500_art_can_use_42c500.cpp + 0x0 as A:__ZN5G12Sl7f529140Ev:t");
    if (f42c460(aid, idx) != 0) {
        G1DArmyQ *a = (G1DArmyQ *)g_5aa12c.f485080(aid, 0x2f);
        if (a != 0 && idx >= 0 && idx < PF(a, int, 152)) {
            G1DCls4 *u = ((G1DSelf *)(USLOT(a, idx)))->f529180();
            G1DDef *d = h427b80(id);
            G1DCls4 *c = ((G1DCls4 *)g_5aa12c.n4d40)->f4efe80(PF(d, int, 16));
            d = h427b80(id);
            if ((PF(d, unsigned, 32) & 0x10000) != 0 && c != 0) {
                if (flag != 0) {
                    if (g_5a8078[g_5a7d8c].first == 3) {
                        if ((PF(c, unsigned char, 0) & 1) == 0)
                            return 0;
                    } else if ((PF(c, unsigned char, 0) & 2) == 0)
                        return 0;
                }
                d = h427b80(id);
                if ((PF(d, unsigned, 32) & 0x80000) == 0 || cnt >= 1) {
                    d = h427b80(id);
                    if ((PF(d, unsigned, 32) & 0x60000) != 0) {
                        int t = 0;
                        d = h427b80(id);
                        if ((PF(d, unsigned, 32) & 0x20000) != 0) {
                            if (u == 0)
                                return 0;
                            t = lom_cld(8, &(u->w14));
                        }
                        d = h427b80(id);
                        if ((PF(d, unsigned, 32) & 0x40000) != 0)
                            t += extra;
                        if (t < c->w18)
                            return 0;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
