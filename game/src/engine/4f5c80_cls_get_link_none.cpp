#include "../../include/lom/unit.h"
struct Cls {
    virtual void vp_();
};
struct Holder6 : Cls {
    virtual int vslot15();
};
int Holder6::vslot15()
{
    return -1;
}

__asm__(".weak_definition __ZTV7Holder6");
