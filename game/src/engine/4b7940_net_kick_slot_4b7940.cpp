#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,160,172,176};
static const int lom_cs0[] = {0,4,8,12,16};
#include "../../include/lom/game/net/turn_sync.h"
extern const char g_55d370[];
int G8N::f4b7940(int p)
{
    if (p < 1 || p > G2C(int, 272) || p == f4b7dd0()) {
        f5047d0(g_55d370);
        return 1;
    }
    (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 5, 0 + lom_ix((p * 0x25 + 8))) - 0))) = 1;
    int n = G2C(int, 272);
    int i = 0;
    char *q = (char *)this + (49);
    for (; i < n && *(int *)q != 0; i++, q += 0x25)
        ;
    if (i < n) {
        ((G8Gs *)&g_state)->f4b79e0(p, i + 1);
        return 1;
    }
    ((G8Gs *)&g_state)->f4b79e0(p, f4b7dd0());
    return 1;
}
