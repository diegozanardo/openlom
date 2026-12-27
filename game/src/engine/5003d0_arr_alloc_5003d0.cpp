#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) D1El {
    char p[LOM_WINSZ];
    D1El() __asm__("__ZN4G5UiC1Ev");
    ~D1El() __asm__("__ZN4G5UiD1Ev");
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(LOM_SZ32(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { if (p != 0) eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
char lom_gap_0[96]; };
struct D1Ar {
    char p0[0x25318];
    char lom_gap_0[1440]; int f25318;
    char lom_gap_1[4]; char p1[0x25598 - 0x2531c];
    char lom_gap_2[300]; int f25598; int  f2559c;
    lom_iptr f255a0;
    int arr_alloc(int n);
};
int D1Ar::arr_alloc(int n)
{
    if (lom_cld(8, &(f25318)))
        return 0;
    f25598 = 0;
    f2559c = 0;
    if (f255a0)
        delete[] LOM_I2P(D1El *, f255a0);
    f255a0 = LOM_P2I(new D1El[n]);
    if (!f255a0)
        return 0;
    f2559c = n;
    return 1;
}
