#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_T49dbe0.h"
#include "../../include/lom/types/c_T4b0990.h"
#include "../../include/lom/types/c_Self42dc60.h"
struct __attribute__((aligned(8))) O47e570 : T49dbe0 {
    char p[0x3c];
    char lom_gap_0[60]; int f3c;
};
struct S47e570 : T4b0990 {
};
struct S94 : Self42dc60 {
};
struct T47e570 {
    virtual void vp_();
    char p[0x84];
    char lom_gap_0[76]; S47e570 s88;
    char q[0x94 - 0x89];
    char lom_gap_1[12]; S94 s94;
    char r[0xb8 - 0x95];
    char lom_gap_2[36]; O47e570 *b8;
    char s[4];
    O47e570 *c0;
    void base(int v) __asm__("__ZN4Cls47vslot13Ei");
};
struct Cls7 : T47e570 {
    virtual void vslot13(int v);
};
void Cls7::vslot13(int v)
{
    base(v);
    s88.cls7_helper_4b0990(v);
    if (b8 != 0 && b8->f3c == v)
        b8->army_update_49dbe0();
    if (c0 != 0 && c0->f3c == v)
        c0->army_update_49dbe0();
    s94.cls7_helper_42dc60(v);
}

__asm__(".weak_definition __ZTV4Cls7");
