#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern int g_5cc9d4;
struct G10E4 : G10Vt {
    int k4;
    void f50cc70() __asm__("__ZN7T50cc7014tsprite_50cc70Ev");
};
struct G10L4 {
    char p[8];
    char lom_gap_0[8]; G10E4 **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_each_4f78e0();
};
void G10L4::lst_each_4f78e0()
{
    for (int i = lo; i <= hi; i++) {
        G10E4 *e = arr[i];
        if (e != 0 && e->k4 == 1) {
            int g = g_5cc9d4;
            if (e->v15() == g)
                e->f50cc70();
        }
    }
}
