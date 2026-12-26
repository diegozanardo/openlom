#include "../../include/lom/unit.h"
#define SUB_E0 ((G11M *)((char *)this + 0xe0))
struct __attribute__((aligned(8))) G11M {
    char pad[0x6c];
    char lom_gap_0[60]; int n;
    char pad2[0x70];
#ifdef __LP64__
    void f4baa70() __asm__("__ZN4G8Cs7f4baa70Ev");
#else
    int f4baa70();
#endif
    int clear6c_51bc00();
};
int G11M::clear6c_51bc00()
{
    n = 0;
#ifdef __LP64__
    ((G11M *)((char *)this + (296)))->f4baa70();
    return 0;
#else
    return SUB_E0->f4baa70();
#endif
}
