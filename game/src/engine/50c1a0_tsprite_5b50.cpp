#include "../../include/lom/unit.h"
struct S50c1a0 {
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
struct T50c1a0 {
    virtual void vp_();
    char p[0x54];
    char lom_gap_0[84]; S50c1a0 *f58;
    void a(int) __asm__("__ZN4Cls47vslot13Ei");
};
struct Cls50 : T50c1a0 {
    virtual void vslot13(int x);
};
void Cls50::vslot13(int x)
{
    a(x);
    if (f58 != 0)
        f58->v13(x);
}

__asm__(".weak_definition __ZTV5Cls50");
