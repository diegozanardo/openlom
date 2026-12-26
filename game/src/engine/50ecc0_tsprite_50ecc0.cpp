#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Td50ecc0 {
    char p[0x1c];
    char lom_gap_0[28]; int f1c;
};
struct L50ecc0 {
    Td50ecc0 *m(int) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern L50ecc0 g_5cd304;
struct S50ecc0 {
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
    virtual void v13();
    virtual int v14();
};
struct T50ecc0 {
    virtual void vp_();
    char p[0x44];
    char lom_gap_0[68]; int f48;
    char lom_gap_1[4]; char q[0x58 - 0x4c];
    char lom_gap_2[12]; S50ecc0 *f58;
};
struct Cls50 : T50ecc0 {
    virtual int vslot14();
};
int Cls50::vslot14()
{
    Td50ecc0 *d = g_5cd304.m(f48);
    if (f58 == 0)
        return 0;
    if (d != 0) {
        int a = d->f1c;
        int n = f58->v14();
        if (n < a)
            return a;
    }
    return f58->v14();
}

__asm__(".weak_definition __ZTV5Cls50");
