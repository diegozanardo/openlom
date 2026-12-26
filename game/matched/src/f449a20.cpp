#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct S {
    char p0[0x90]; lom_iptr def; char p1[0xaa - 0x98]; short mode;
    unsigned c0(lom_iptr) __asm__("__lom_abi_88bab76a87"); static unsigned c1(lom_iptr) __asm__("__Z25unit_group_status6_449160P6G2rGrp"); static unsigned c2(lom_iptr) __asm__("__Z25unit_group_status7_449250P6G2rGrp"); static unsigned c3(lom_iptr) __asm__("__Z25unit_group_status8_449490P6G2rGrp");
    unsigned c4(lom_iptr) __asm__("__lom_abi_ba922cbe9f"); unsigned c5(lom_iptr) __asm__("__lom_abi_b0b6015c18"); unsigned c6(lom_iptr) __asm__("__lom_abi_8a9c5085bc"); static unsigned c7(lom_iptr) __asm__("__Z24unit_group_status_449840P6G2rGrp");
    unsigned f(lom_iptr x);
};
#else
struct S {
    char p0[0x48]; lom_iptr def; char p1[0x56 - 0x4c]; short mode;
    unsigned c0(lom_iptr); unsigned c1(lom_iptr); unsigned c2(lom_iptr); unsigned c3(lom_iptr);
    unsigned c4(lom_iptr); unsigned c5(lom_iptr); unsigned c6(lom_iptr); unsigned c7(lom_iptr);
    unsigned f(lom_iptr x);
};
#endif
unsigned S::f(lom_iptr x)
{
    if (x == 0) x = def;
    switch (mode) {
    case 0: return c0(x);
    case 1: return c1(x);
    case 2: return c2(x);
    case 3: return c3(x);
    case 4: return c4(x);
    case 5: return c5(x);
    case 6: return c6(x);
    case 7: return c7(x);
    default: return 0xffffffff;
    }
}
