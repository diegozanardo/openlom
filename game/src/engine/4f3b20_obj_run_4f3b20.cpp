#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10Fx {
    int p0;
    char lom_gap_0[4]; int p4;
    char pad[4];
    char pc;
    void f4f56e0(int v) __asm__("__ZN5G10S812set_8_4f56e0Ei");
};
extern "C" int __cdecl f4f3810x(void **);
extern "C" int __cdecl f4f3b20(void **a, int unused, G10Fx *b)
{
#ifdef __LP64__
    int r = f4f3810x(a);
#else
    int r = f4f3810(*a);
#endif
    if (b != 0) {
        b->f4f56e0(b->p4);
        b->pc = 0;
    }
    return r;
}
