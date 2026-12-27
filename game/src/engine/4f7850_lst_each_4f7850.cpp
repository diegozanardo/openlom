#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern int g_5cc9d4;
struct __attribute__((aligned(8))) G10E2 {
    int p0;
    char lom_gap_0[4]; int k4;
    char lom_gap_1[4]; char p8[0x54];
    char lom_gap_2[60]; int k5c;
    void f4f0c20() __asm__("__ZN7C4f0c2014cls4_tu_4f0c20Ev");
};
struct G10L2 {
    char p[8];
    char lom_gap_0[8]; G10E2 **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_each_4f7850();
};
void G10L2::lst_each_4f7850()
{
    for (int i = lo; i <= hi; i++) {
        G10E2 *e = arr[i];
        if (e != 0 && e->k4 == 4 && e->k5c == g_5cc9d4)
            e->f4f0c20();
    }
}
