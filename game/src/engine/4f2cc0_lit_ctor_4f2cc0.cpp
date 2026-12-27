#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern void *g_54ddf0[];
extern void *g_54dde8[];
#endif
struct D1CcA {
    ~D1CcA() __asm__("__lom_thisret___ZN5G10Sv15set_vtbl_4f2bd0Ev");
#ifdef __LP64__
    void *vt;
#else
    virtual void va();
#endif
};
struct D1CcB {
#ifdef __LP64__
    void *vt;
#endif
    int f8;
    float fc, f10, f14;
    char p18[0x34 - 0x18];
    int f34;
    D1CcB()
    {
        f8 = 0;
        fc = -1.0f;
        f10 = 1.0f;
        f14 = 6.0f;
        f34 = 0;
    }
#ifndef __LP64__
    virtual void vb();
#endif
};
struct D1Cc : D1CcA, D1CcB {
    D1Cc(lom_iptr a, int b);
    ~D1Cc();
    void f4f2da0() __asm__("__ZN5G10Rs16obj_reset_4f2da0Ev");
    void f4f3240(lom_iptr a, int b) __asm__("__ZN5G10Ob7f4f3240Elt");
#ifndef __LP64__
    virtual void va();
    virtual void vb();
#endif
};
D1Cc::D1Cc(lom_iptr a, int b)
{
#ifdef __LP64__
    D1CcA::vt = g_54ddf0;
    D1CcB::vt = g_54dde8;
#endif
    f4f2da0();
    f4f3240(a, b);
}
