#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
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
    x0 = (LOM_SCREEN_W - a * LOM_SCREEN_W) >> 1;
    y0 = (LOM_MAP_H - b * LOM_MAP_H) >> 1;
    x1 = (a * LOM_SCREEN_W - LOM_SCREEN_W) >> 1;
    y1 = (b * LOM_MAP_H - LOM_MAP_H) >> 1;
    on = 1;
}
