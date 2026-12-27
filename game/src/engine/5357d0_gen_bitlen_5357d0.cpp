#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,16,24,32,72,80,88,96,128,2880,2896,2904,2920,2928,2944,5864,5880,5888,5896};
static const int lom_cv0[] = {0,4,8,12,16,20,48,52,56,60,64,84,88,2836,2840,2844,2848,2852,2856,2860,2864,2868,5776,5780,5792,5796,5800};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104};
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl gen_bitlen_5357d0(J4Deflate *s, J4TreeDesc *desc)
{
    J4Ct *tree = desc->dyn_tree;
    int max_code = desc->max_code;
    const J4Ct *stree = desc->stat_desc->static_tree;
    const int *extra = desc->stat_desc->extra_bits;
    int base = desc->stat_desc->extra_base;
    int max_length = desc->stat_desc->max_length;
    int h;
    int n, m;
    int bits;
    int xbits;
    J4Ush f;
    int overflow = 0;

    for (bits = 0; bits <= 15; bits++)
        s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits) * 2) - 2952) / 2)] = 0;

    tree[s->heap[((lom_cm(lom_cv0, lom_cs0, 27, 2900 + lom_ix(s->heap_max) * 4) - 2984) / 4)]].dl = 0;

    for (h = s->heap_max + 1; h < 573; h++) {
        n = lom_cld(lom_cnw(lom_cn0, 19, (char *)&(s->heap[((lom_cm(lom_cv0, lom_cs0, 27, 2900 + lom_ix(h) * 4) - 2984) / 4)]) - (char *)(s->heap) + 2984), &(s->heap[((lom_cm(lom_cv0, lom_cs0, 27, 2900 + lom_ix(h) * 4) - 2984) / 4)]));
        bits = tree[tree[n].dl].dl + 1;
        if (bits > max_length)
            bits = max_length, overflow++;
        tree[n].dl = (J4Ush)bits;

        if (n > max_code)
            continue;

        s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits) * 2) - 2952) / 2)]++;
        xbits = 0;
        if (n >= base)
            xbits = extra[n - base];
        f = tree[n].fc;
        s->opt_len += (J4Ulg)f * (bits + xbits);
        if (stree)
            s->static_len += (J4Ulg)f * (stree[n].dl + xbits);
    }
    if (overflow == 0)
        return;

    do {
        bits = max_length - 1;
        while (s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits) * 2) - 2952) / 2)] == 0)
            bits--;
        s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits) * 2) - 2952) / 2)]--;
        s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits + 1) * 2) - 2952) / 2)] += 2;
        s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(max_length) * 2) - 2952) / 2)]--;
        overflow -= 2;
    } while (overflow > 0);

    for (bits = max_length; bits != 0; bits--) {
        n = s->bl_count[((lom_cm(lom_cv0, lom_cs0, 27, 2868 + lom_ix(bits) * 2) - 2952) / 2)];
        while (n != 0) {
            m = lom_cld(lom_cnw(lom_cn0, 19, (char *)&(s->heap[((lom_cm(lom_cv0, lom_cs0, 27, 2900 + lom_ix(--h) * 4) - 2984) / 4)]) - (char *)(s->heap) + 2984), &(s->heap[((lom_cm(lom_cv0, lom_cs0, 27, 2900 + lom_ix(--h) * 4) - 2984) / 4)]));
            if (m > max_code)
                continue;
            if (tree[m].dl != (unsigned)bits) {
                s->opt_len += ((long)bits - (long)tree[m].dl) * (long)tree[m].fc;
                tree[m].dl = (J4Ush)bits;
            }
            n--;
        }
    }
}
