#include "../../include/lom/unit.h"
struct P {
    int a, b;
};
struct __attribute__((aligned(8))) T {
    char p00[0x2c];
    char lom_gap_0[44]; int f2c;
    P table_pair_zero();
};
P T::table_pair_zero()
{
    if (lom_cld(8, &(f2c)) == 0) {
        P p;
        p.b = 0;
        p.a = 0;
        return p;
    } else {
        P p;
        p.a = 0;
        p.b = 0;
        return p;
    }
}
