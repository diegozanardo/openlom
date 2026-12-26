#include "../../include/lom/unit.h"
struct Cls {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void on_place();
};
struct Cls4 : Cls {
    virtual void vslot11();
};
void Cls4::vslot11()
{
    on_place();
}

__asm__(".weak_definition __ZTV4Cls4");
