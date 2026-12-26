#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
static inline void g10_orf(int *p, int m)
{
    *p |= m;
}
void G10Ob::f4f3640()
{
    G2C(int, 60) &= ~0x40;
    if ((G2C(int, 60) & 0xff & 0x20) != 0) {
        int *p = &G2C(int, 60);
        g10_orf(p, 8);
    }
}
