#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern int g_5cc9d4; extern long g_5ae950;
struct __attribute__((aligned(8))) G10E1 {
    int p0;
    char lom_gap_0[4]; int k4;
    char lom_gap_1[4]; char p8[0x40];
    char lom_gap_2[64]; int k48;
    void f41b6d0() __asm__("__ZN8B10bArmy14army_tu_41b6d0Ev");
};
struct G10L1 {
    char p[8];
    char lom_gap_0[8]; G10E1 **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_each_4f7800();
};
void G10L1::lst_each_4f7800()
{
    for (int i = lo; i <= hi; i++) {
        G10E1 *e = arr[i];
        if (e != 0 && e->k4 == 0 && e->k48 == g_5cc9d4)
            e->f41b6d0();
    }
    g_5ae950 = 0;
}
