#include "../../include/lom/unit.h"
struct G { void rep(const char *) __asm__("__ZN4G10N10nop_5047d0Ei"); };
extern G g;
extern const char g_5736fc[];
struct S { char p0[0x18]; char lom_gap_0[16]; int *arr; char p1[0x2c - 0x1c]; char lom_gap_1[12]; int n; int f(int i, int v) __asm__("__ZN1S1fEii$c7e1b87f"); };
int S::f(int i, int v)
{
    if (i >= 0 && i < n && arr != 0) {
        arr[i] = v;
        return 1;
    }
    g.rep(g_5736fc);
    return 0;
}
