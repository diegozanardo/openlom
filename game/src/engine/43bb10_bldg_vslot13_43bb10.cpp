#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(int);
};
struct Self {
    virtual void vp_();
    void c(int) __asm__("__ZN4Cls47vslot13Ei");
};
struct BldgC : Self {
    virtual void vslot13(int a);
};
void BldgC::vslot13(int a)
{
    c(a);
    if (PF(this, V *, 144))
        PF(this, V *, 144)->v13(a);
}

__asm__(".weak_definition __ZTV5BldgC");
