#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_input.h"
struct D5Rec {
    int *list;
    int n;
    int target;
    unsigned bits[8];
};
struct D5Pick {
    char p00[0xc];
    D5Rec *recs;
    char p10[4];
    char lom_gap_0[4]; int nOpt;
    int *first;
    int *start;
    int *count;
    int *out;
    char p28[4];
    int nSlot;
    void pick_best_509680();
};
void D5Pick::pick_best_509680()
{
    int i, j, k, m, q, t;
    int *cnt = (int *)script_dbg_alloc(nOpt << 2, script_dbg_file, 0x3fa, 0);
    if (cnt) {
        for (i = 0; i < nSlot; i++) {
            for (j = 0; j < 8; j++) {
                int bestCnt = 0;
                int best = first[i];
                if (best >= 0 && best < nOpt) {
                    for (q = 0; q < nOpt; q++)
                        cnt[q] = 0;
                    for (k = start[best]; k < start[best] + count[best]; k++) {
                        for (m = 0; m < recs[k].n; m++) {
                            if (recs[k].list[m] == i) {
                                cnt[recs[k].target]++;
                                int x = j + 7;
                                for (t = 3; t != 0; t--) {
                                    for (q = 0; q < nOpt; q++) {
                                        if (recs[k].bits[x % 8] & (1 << q))
                                            cnt[q]++;
                                    }
                                    x++;
                                }
                            }
                        }
                    }
                    for (q = 0; q < nOpt; q++) {
                        if (bestCnt < cnt[q]) {
                            bestCnt = cnt[q];
                            best = q;
                        }
                    }
                }
                out[j + i * 8] = best;
            }
        }
        script_dbg_free(cnt, script_dbg_file, 0x3f6, 0);
    }
}
