#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
struct G1DGs3 : GameState {
    int army_transfer_art_by_id_429380(int a, int ai, int b, int bi, int key);
};
int G1DGs3::army_transfer_art_by_id_429380(int ida, int ai, int idb, int bi, int key)
{LOM_UNSHIFTED("src/eng/429380_army_transfer_art_by_id_429380.cpp: view unknown step: V:__ZN6G1DGs330army_transfer_art_by_id_429380Eiiiii:a:57057@src/eng/429380_army_transfer_art_by_id_429380.cpp + 0x0 as T:G1DSelf#b2187ff6"); LOM_UNSHIFTED("src/eng/429380_army_transfer_art_by_id_429380.cpp: view unknown step: V:__ZN6G1DGs330army_transfer_art_by_id_429380Eiiiii:b:57145@src/eng/429380_army_transfer_art_by_id_429380.cpp + 0x0 as T:G1DSelf#b2187ff6");
    G1DArmyQ *a = (G1DArmyQ *)lookup_army(ida, 0x2f);
    if (a == 0)
        return 0;
    G1DArmyQ *b = (G1DArmyQ *)lookup_army(idb, 0x2f);
    if (b == 0 || ai < 0 || ai >= PF(a, int, 152) || bi < 0 || bi >= PF(b, int, 152))
        return 0;
    G1DSelf *sa = (G1DSelf *)(USLOT(a, ai));
    G1DNode *n = sa->f428bf0(key);
    if (n == 0)
        return 0;
    if ((n->f10 & 0x1f) != 0) {
        sa->f4282a0(a->id, ai, n->fc, 0);
        n = sa->f428bf0(key);
        if (n == 0) {
            int ri = g_5a7d8c;
            if (a->f420560() && (a->flags & 0x20) && a->owner == g_rec_5a7d90[g_5a7d8c].first &&
                a->id == ((G1DRec400 *)((char *)g_rec_5a7d90 + g_5a7d8c * 0x400))->f52d160())
                goto notify;
            return 1;
        }
    }
    sa->f428770(key);
    n->f10 |= 1 << (b->owner + 8);
    {
        G1DSelf *sb = (G1DSelf *)(USLOT(b, bi));
        sb->f428170(n);
        sb->f4282a0(b->id, bi, n->fc, 1);
    }
    if (a->f420560() && (a->flags & 0x20) && a->owner == g_rec_5a7d90[g_5a7d8c].first &&
        a->id == ((G1DRec400 *)((char *)g_rec_5a7d90 + g_5a7d8c * 0x400))->f52d160()) {
notify:
        g_5a7b78->f4d09a0(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
    }
    return 1;
}
