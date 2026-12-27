#include "../../include/lom/unit.h"
static const int lom_cn0[] = {48,56,64,72,80,88,96,104,112,120,128,136,144,152,160,168,176};
static const int lom_cv0[] = {0,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cv1[] = {0,68,72};
static const int lom_cs1[] = {0,4,8};
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
G9Ib::G9Ib(int *s)
{
    g_584728 += 0x158;
    for (int k = 0; k < 6; k++) {
        b[k] = 0;
        c[k] = 0;
        lom_cst(lom_cnw(lom_cn0, 17, (char *)&(a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(k) * 4) - 20) / 4)]) - (char *)(a) + 20), &(a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(k) * 4) - 20) / 4)]),  (100));
    }
    f2c = LOM_P2I(g_5a7b50.f492760(s[0]));
    G9Q4 *q = (G9Q4 *)g_5a7b50.f492910(s[1]);
    if (q) {
        r.a = q->a;
        r.b = q->b;
        r.c = q->c;
        r.d = q->d;
    } else {
        r.d = 0;
        r.c = 0;
        r.b = 0;
        r.a = 0;
    }
    f30 = LOM_P2I(g_5a7b50.f492760(s[2]));
    n = s[3];
    int i = 0;
    if (n + 1 > 0) {
        do {
            b[i] = (lom_iptr)g_5a7b50.f492760(s[((lom_cm(lom_cv1, lom_cs1, 3, 0 + lom_ix(4 + i) * 4) - 0) / 4)]);
            c[i] = (lom_iptr)g_5a7b50.f492760(s[((lom_cm(lom_cv1, lom_cs1, 3, 0 + lom_ix(10 + i) * 4) - 0) / 4)]);
            i++;
        } while (i < n + 1);
    }
    fd4 = s[(20)];
    lom_cst(8, &(f64),  (lom_cld(8, &(s[0x10]))));
#ifdef __LP64__
    *(unsigned long *)&f68 = *(unsigned long *)&s[(18)];
#else
    f68 = s[0x11];
#endif
    fd0 = -1;
    for (int j = 0; j < 6; j++)
        lom_cst(lom_cnw(lom_cn0, 17, (char *)&(a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(j) * 4) - 20) / 4)]) - (char *)(a) + 20), &(a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(j) * 4) - 20) / 4)]),  (100));
    f4eb680(0, 0);
}
