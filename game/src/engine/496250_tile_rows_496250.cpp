#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_58364c;
struct __attribute__((aligned(8))) D1R5 {
    int f0; char lom_gap_0[4]; int  f4; int  f8; int  fc; int  f10;
    D1R5()
    {
        g_58364c += 0x14;
        lom_cst(8, &(f0),  (0));
        f10 = 0;
        fc = 0;
        f8 = 0;
        f4 = 0;
    }
    ~D1R5() { g_58364c -= 0x14; }
};
struct D1Tr {
    void f495f90(D1R5 *r, int a, int b, int c, int d) __asm__("__ZN4D1Tc9tile_colsEP4D1R5iiii");
    void tile_rows(D1R5 *r, int a, int b, int c, int n);
};
void D1Tr::tile_rows(D1R5 *r, int a, int b, int c, int n)
{
    D1R5 loc;
    int i = 0;
    int q = n / r->f10;
    int rem = n % r->f10;
    if (0 < q) {
        do {
            f495f90(r, a, i * r->f10 + b, c, 0);
            i++;
        } while (i < q);
    }
    if (rem != 0) {
        int step = r->f10;
        loc = *r;
        loc.f10 = rem;
        f495f90(&loc, a, q * step + b, c, 0);
    }
}
