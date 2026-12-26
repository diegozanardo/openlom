#include "../../include/lom/unit.h"
struct G11Q {
    char pad[0x1c64];
    char sub[1];
};
struct G11R { int f51c980(int, int) __asm__("__ZN4G11T15set_slot_51c980Eii"); };
struct __attribute__((aligned(8))) G11S {
    char pad[0x1c64];
    char lom_gap_0[740]; G11R r;
    int fwd_51c940(int, int);
};
int G11S::fwd_51c940(int a, int b)
{
    return r.f51c980(a, b);
}
