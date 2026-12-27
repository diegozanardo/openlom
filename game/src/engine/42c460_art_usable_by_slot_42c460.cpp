#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/uslot.h"
extern G1DCmb g_5aa12c;
int G1DItem::f42c460(int aid, int idx)
{
    G1DArmyQ *a = (G1DArmyQ *)g_5aa12c.f485080(aid, 0x2f);
    if (a != 0 && idx >= 0 && idx < PF(a, int, 152)) {
        if ((PF(h427b80(id), unsigned char, 32) & 0x10) != 0)
            return 1;
        G1DOwner *o = ((G1DSelf *)(USLOT(a, idx)))->f521e00();
        if (o != 0) {
            int m1 = 1 << o->f1c;
            int m2 = 1 << o->f20;
            G1DDef *d = h427b80(id);
            if ((m1 & PF(d, unsigned, 36)) != 0)
                return (PF(d, unsigned, 40) & m2) != 0;
        }
    }
    return 0;
}
