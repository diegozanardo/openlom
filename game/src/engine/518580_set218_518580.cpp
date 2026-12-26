#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Sv {
    char pad[0x218];
    char lom_gap_0[4]; int v;
#ifdef __LP64__
    void f5185a0() __asm__("__ZN5G11Gr14pick_fn_5185a0Ev");
#else
    int f5185a0();
#endif
    int set218_518580(int x);
};
int G11Sv::set218_518580(int x)
{
    v = x;
#ifdef __LP64__
    f5185a0();
    return 0;
#else
    return f5185a0();
#endif
}
