#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68};
#include "../../include/lom/game/army/pooled_records.h"
int G2dK3::f44bad0(void *fp)
{
    f44b610(fp);
    if (f539660(&ncols, 4, 1, fp) != 1)
        return 0;
    for (int i = 0; i < ncols; i++) {
        int c = 0;
        if (f539660(&cnt[((lom_cm(lom_cv0, lom_cs0, 18, 20 + lom_ix(i) * 4) - 40) / 4)], 4, 1, fp) != 1)
            return 0;
        G2dNode *p;
        for (p = head[i]; p; p = p->next)
            c++;
        if (f539660(&c, 4, 1, fp) != 1)
            return 0;
        for (p = head[i]; p; p = p->next) {
            if (!p->f526d10(fp))
                return 0;
        }
    }
    return 1;
}
