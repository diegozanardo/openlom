#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct G10L5 {
    char p[8];
    char lom_gap_0[8]; G10Vt **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_each_4f7930();
};
void G10L5::lst_each_4f7930()
{
    for (int i = lo; i <= hi; i++) {
        G10Vt *e = arr[i];
        if (e != 0)
            e->v19();
    }
}
