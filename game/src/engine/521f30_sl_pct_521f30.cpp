#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
#include "../../include/lom/game/core/pools.h"
int G12Sl::f521f30()
{
    G12UD *d = f521e00();
    if (d == 0)
        return 0;
    int k;
    f527e90(0x2f, &k);
    G12Un *u = f5291e0();
    int r;
    if (u == 0) {
        r = *(int *)((char *)d + (312));
        int w = f04;
        if (r >= 1)
            return (w * 100) / k;
        r = w;
    } else {
        int n = u->count;
        int sum = 0;
        if (n > 0) {
            int i = 0;
            do {
                sum += u->amt[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(i++) * 4) - 40) / 4)];
                n--;
            } while (n != 0);
        }
        f04 = sum;
        r = (sum * 100) / (d->f120 * k);
    }
    return r;
}
