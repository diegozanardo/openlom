#include "../../include/lom/unit.h"
struct P49d7c0 {
    int x, y;
};
struct T49d7c0 {
    char p[0x1c];
    char lom_gap_0[28]; unsigned short *c1c;
    void g(P49d7c0 *) __asm__("__ZN4G6Sw7f49cc80EPi");
    int m(int, int) __asm__("__ZN4Self18core_helper_49d6a0Eii");
    int core_hit_49d7c0(P49d7c0 a, P49d7c0 b);
};
int T49d7c0::core_hit_49d7c0(P49d7c0 a, P49d7c0 b)
{
    if (c1c != 0) {
        P49d7c0 pt;
        g(&pt);
        int x = a.x - pt.x - b.x;
        int y = a.y - b.y - pt.y;
        if (x >= 0 && y >= 0 && x < c1c[1] && y < c1c[2])
            return m(x, y) > 0;
    }
    return 0;
}
