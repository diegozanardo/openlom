#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/direct.h"
extern char g_5a7b50[];
void G5Win::f48dfc0(int a)
{
    G5ImpP *o = ((G5ImpY *)&g_5a7b50)->f493360((int)(((lom_win *)(this))->f0c[0].f0));
    if (o != 0 && o->g10 != 0) {
        int *p = ((G5Reg *)&g_res)->f4754c0();
        if (p != 0) {
            g5_reg[0] = 0;
            g5_reg[2] = 0;
            g5_reg[3] = 0;
            o->f497ac0(a);
            this->f48ee50(p, 1);
            ((G5Reg *)&g_res)->f4755a0(p);
            G5Rect lr;
            G5Rect *r = this->f48eb70(&lr);
            ((G5Reg *)&g_res)->f500650(*r);
            ((G5Reg *)&g_res)->f476c20();
            return;
        }
        OutputDebugStringA(g5_s55c340);
    }
}
