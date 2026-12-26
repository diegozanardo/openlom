#include "../../include/lom/unit.h"
struct G11Rc {
    int a, b, c, d;
};
struct G11Cl {
    short s[4];
};
struct G11Gr {
    char pad[0x202ac];
    char lom_gap_0[44]; G11Cl **rows;
    int box_518750(int x, int y, G11Rc r);
};
int G11Gr::box_518750(int x, int y, G11Rc r)
{
    if (rows[y][x + 1].s[1] <= r.d && rows[y + 1][x].s[1] >= r.b && rows[y + 1][x + 1].s[0] >= r.a && rows[y][x].s[0] <= r.c)
        return 8;
    return -1;
}
