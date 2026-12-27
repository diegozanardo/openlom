#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern int g_5aee70;
int G8Bs::f4bf100(void *fp)
{
    void *f = fp;
    if (f5397f0(&fp, 4, 1, f) != 1)
        return 0;
    int w = (int)fp + 0x1f >> 5;
    if (0 < w) {
        int n = (int)fp;
        if (n < g_5aee70)
            n = g_5aee70;
        if (f4bee50(n) == 0)
            return 0;
        if (f5397f0(data, w * 4, 1, f) != 1)
            return 0;
        lom_cst(8, &(cnt),  (g_5aee70));
    }
    return 1;
}
