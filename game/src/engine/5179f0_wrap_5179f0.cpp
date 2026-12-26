#include "../../include/lom/unit.h"
struct T5179f0 {
    virtual void vp_();
    char p[0x202bc];
    char lom_gap_0[44]; int w; int  h;
#ifdef __LP64__
    void g(int, int) __asm__("__ZN5Sc5129fn_512350Eii");
#else
    int g(int, int);
#endif
};
struct E4GBase : T5179f0 {
    virtual int v4(int x, int y);
};
int E4GBase::v4(int x, int y)
{
    if (x < 0)
        x = x % w + w;
    else if (x >= w)
        x = x % w;
    if (y < 0)
        y = y % h + h;
    else if (y >= h)
        y = y % h;
#ifdef __LP64__
    g(x, y);
    return 0;
#else
    return g(x, y);
#endif
}

__asm__(".weak_definition __ZTV7E4GBase");
