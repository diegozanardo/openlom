#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Or {
    char pad[0x22ee0];
    char lom_gap_0[828]; int x0; int  y0; int  x1; int  y1;
    int on;
    void set_origin2_51a8c0(int a, int b);
};
void G11Or::set_origin2_51a8c0(int a, int b)
{
    if (!a) {
        on = a;
        return;
    }
    x0 = (0x280 - a * 640) >> 1;
    y0 = (0x180 - b * 384) >> 1;
    x1 = (a * 640 - 0x280) >> 1;
    y1 = (b * 384 - 0x180) >> 1;
    on = 1;
}
