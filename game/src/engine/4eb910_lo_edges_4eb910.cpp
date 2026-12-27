#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
#include "../../include/lom/game/map/terrain.h"
void G9Lo::f4eb910()
{
    int k = 1;
    int off = 0;
    int acc = 0;
    if ((flags & k) != 0) {
        e[0] = x8 + s154;
        if (k <= n) {
            int *p = &e[1];
            do {
                acc += w[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(k - 1) * 4) - 20) / 4)];
                *p = (int)((double)acc * d70 - -0.5) + off + s154 + x8;
                off += o30->e;
                k++;
                p++;
            } while (k <= n);
        }
        e[k] = x10 + s154 + x8 - 1;
    } else {
        e[0] = x4 + s150;
        if (k <= n) {
            int *p = &e[1];
            do {
                acc += w[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(k - 1) * 4) - 20) / 4)];
                *p = (int)((double)acc * d70 - -0.5) + off + x4 + s150;
                off += o30->d;
                k++;
                p++;
            } while (k <= n);
        }
        e[k] = xc + x4 + s150 - 1;
    }
}
