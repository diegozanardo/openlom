#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/direct.h"
extern char g_5a7b50[];
int G5Win2::f48e170(int a, int b)
{
    G5ImpP *o = ((G5ImpY *)&g_5a7b50)->f493360(*(int *)((char *)this + (16)));
    if (o != 0) {
        if (o->f497b00(a, b) != 0) {
            int *p = ((G5Reg *)&g_res)->f4754c0();
            if (p != 0) {
                g5_reg[0] = 0;
                g5_reg[2] = 0;
                g5_reg[3] = 0;
                ((G5Win *)this)->f48ee50(p, 1);
                ((G5Reg *)&g_res)->f4755a0(p);
                G5Rect lr;
                G5Rect *r = ((G5Win *)this)->f48eb70(&lr);
                ((G5Reg *)&g_res)->f500650(*r);
                ((G5Reg *)&g_res)->f476c20();
                return 1;
            }
            OutputDebugStringA(g5_s55c340);
            return 1;
        }
    }
    return 0;
}
