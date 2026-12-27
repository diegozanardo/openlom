#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct G10Bf {
    unsigned short lo : 8;
    unsigned short hi : 8;
};
extern int g_584aa0, g_584aa4;
struct __attribute__((aligned(8))) G10Fx {
    int p0;
    char lom_gap_0[4]; int p4;
    char pad[4];
    char pc;
};
extern "C" int __cdecl f4f3b20(void **a, int unused, G10Fx *b);
extern "C" int __cdecl f4f3ac0(unsigned char *a, int n, void **o, int d, G10Fx *e)
{
    *o = a;
    e->p4 = n;
    if (g_584aa4 != 0) {
        for (int i = 0; i < n; i++)
            g_584aa0 += a[i];
    }
    ((G10Bf *)*o)->hi |= 0x40;
    return f4f3b20(o, d, e);
}
