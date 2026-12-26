#include "../../include/lom/unit.h"
struct Cls {
    virtual void vp_();
};
struct Holder6 : Cls {
    virtual int vslot14();
};
int Holder6::vslot14()
{
    return 0;
}

__asm__(".weak_definition __ZTV7Holder6");
