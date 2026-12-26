#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct G11Vc {
    virtual int v0() = 0;
    virtual void v1(int) = 0;
    virtual void v2(lom_iptr) = 0;
    char pad[0x202c8 - 4];
    char lom_gap_0[44]; int flag;
};
struct E4GBase : G11Vc {
    virtual void v3(lom_iptr a);
};
void E4GBase::v3(lom_iptr a)
{
    if (flag)
        v1(0);
    else
        v2(a);
}

__asm__(".weak_definition __ZTV7E4GBase");
