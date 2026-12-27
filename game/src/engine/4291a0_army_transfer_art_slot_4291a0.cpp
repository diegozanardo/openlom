#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
struct G1DGs2 : GameState {
    int army_transfer_art_slot_4291a0(G1DArmyQ *a, int ai, G1DArmyQ *b, int bi, int key);
};
int G1DGs2::army_transfer_art_slot_4291a0(G1DArmyQ *a, int ai, G1DArmyQ *b, int bi, int key)
{LOM_UNSHIFTED("src/eng/4288e0_art_push_record_4288e0.cpp: view unknown step: A:__ZN6G1DGs229army_transfer_art_slot_4291a0EP8G1DArmyQiS1_ii:t + 0x0 as T:G1DRec24@src/eng/4288e0_art_push_record_4288e0.cpp"); LOM_UNSHIFTED("src/eng/4291a0_army_transfer_art_slot_4291a0.cpp: view unknown step: A:__ZN6G1DGs229army_transfer_art_slot_4291a0EP8G1DArmyQiS1_ii:0 + 0x0 as T:G1DSelf#b2187ff6"); LOM_UNSHIFTED("src/eng/4291a0_army_transfer_art_slot_4291a0.cpp: view unknown step: A:__ZN6G1DGs229army_transfer_art_slot_4291a0EP8G1DArmyQiS1_ii:2 + 0x0 as T:G1DSelf#b2187ff6");
    if (ai < 0 || ai >= PF(a, int, 152) || bi < 0 || bi >= PF(b, int, 152))
        return 0;
    G1DSelf *sa = (G1DSelf *)(USLOT(a, ai));
    G1DNode *n = sa->f428bf0(key);
    if (n == 0)
        return 0;
    if ((n->f10 & 0x1f) != 0) {
        sa->f4282a0(a->id, ai, n->fc, 0);
        n = sa->f428bf0(key);
        if (n == 0) {
            if (!a->f420560()) return 1;
            if (!(a->flags & 0x20)) return 1;
            if (a->owner != g_rec_5a7d90[g_5a7d8c].first) return 1;
            if (a->id != g_rec_5a7d90[g_5a7d8c].f52d160()) return 1;
            goto notify;
        }
    }
    sa->f428770(key);
    n->f10 |= 1 << (b->owner + 8);
    if (a->owner != b->owner)
        n->f10 = (1 << (a->owner + 8)) | n->f10;
    {
        G1DSelf *sb = (G1DSelf *)(USLOT(b, bi));
        sb->f428170(n);
        if (PF(h427b80(n->id), unsigned char, 32) & 0x10)
            sb->f4282a0(b->id, bi, n->fc, 1);
    }
    if (!a->f420560()) return 1;
    if (!(a->flags & 0x20)) return 1;
    if (a->owner != g_rec_5a7d90[g_5a7d8c].first) return 1;
    if (a->id != g_rec_5a7d90[g_5a7d8c].f52d160()) return 1;
notify:
    g_5a7b78->f4d09a0(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
    return 1;
}
