#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11L {
    int w[63];
    void f51b820() __asm__("__ZN5G11Ar15free_arr_51b820Ev");
#ifdef __LP64__
    void f51b8b0() __asm__("__ZN4D2Rg7f51b8b0Ev");
#else
    int f51b8b0();
#endif
    int set68_51b890(int x);
};
int G11L::set68_51b890(int x)
{
    f51b820();
    w[(41)] = x;
#ifdef __LP64__
    f51b8b0();
    return 0;
#else
    return f51b8b0();
#endif
}
