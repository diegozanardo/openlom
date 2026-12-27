#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
void G12Ru::f52b600()
{
    unsigned *d = (unsigned *)this;
    d[4] = 0;
    d[0x5f] = 0;
    unsigned *p = d + 6;
    int n = 0x1e;
    do {
        p[-1] = 0xffffffff;
        p[0] = 0xffffffff;
        p[1] = 0;
        p[0x5a] = 0xffffffff;
        p[0x5b] = 0xffffffff;
        p[0x5c] = 0;
        p += 3;
        n--;
    } while (n != 0);
}
