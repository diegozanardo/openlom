#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
struct __attribute__((aligned(8))) G10Dc {
    char p[0xc];
    char lom_gap_0[12]; int c;
    int dec_4f5940();
};
int G10Dc::dec_4f5940()
{
    int v = c - 1;
    lom_cst(8, &(c),  (v));
    if (v <= 0) {
        lom_cst(8, &(c),  (0));
        return 1;
    }
    return 0;
}
