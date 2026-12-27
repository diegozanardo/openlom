#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
extern int g_574404;
struct D2Z10 {
    int *f00;
    int f531e90(int a, int b) __asm__("__ZN6G12Z107f531e90Eii");
    int z10_pick(int p);
};
int D2Z10::z10_pick(int p)
{
    int k;
    int best;
    int pick;
    int off;
    if (f00[p] >= 0x7ffffffe)
        return -1;
    pick = -1;
    best = 0x7ffffffe;
    off = p << 5;
    for (k = 0; k < 8; k++, off += 4) {
        int id = *(int *)((char *)g_5ae970 + off);
        if (id != p) {
            int v = f00[id];
            if (v == 0)
                return id;
            if (v < best) {
                best = v;
                pick = id;
            } else if (v == best) {
                int a = f531e90(g_574404, pick);
                int b = f531e90(g_574404, id);
                if (b < a) {
                    best = v;
                    pick = id;
                }
            }
        }
    }
    return pick;
}
