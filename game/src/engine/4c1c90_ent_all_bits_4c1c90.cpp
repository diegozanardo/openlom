#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Ent::f4c1c90(unsigned m)
{
    int c = 0;
    int n = G2C(int, 152);
    unsigned mm = m;
    if (0 < n) {
        int k = n;
        do {
            if ((mm & 1) != 0)
                c++;
            mm = mm >> 1;
            k--;
        } while (k != 0);
    }
    return c == n;
}
