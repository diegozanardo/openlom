#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10M {
    int p0;
    char lom_gap_0[4]; int k4;
    char lom_gap_1[4]; char p8[0x20];
    char lom_gap_2[32]; int k28;
    char lom_gap_3[4]; char p2c[8];
    char lom_gap_4[8]; unsigned char b34;
    char p35[3];
    char lom_gap_5[4]; int k38;
    char lom_gap_6[4]; char p3c[8];
    char lom_gap_7[8]; int k44;
};
struct G10Lm {
    char p[8];
    char lom_gap_0[8]; G10M **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_mark_5040d0(G10M *o);
};
void G10Lm::lst_mark_5040d0(G10M *o)
{
    unsigned char m = 2;
    for (int i = lo; i <= hi; i++) {
        G10M *e = arr[i];
        if (e != 0) {
            int k = e->k4;
            if (k == 7 && e->k44 == o->k44) {
                lom_cst(8, &(e->k38),  (lom_cld(8, &(o->k38))));
                e->b34 |= m;
            }
            if (k == 0 && e->k28 == o->k44) {
                lom_cst(8, &(e->k38),  (lom_cld(8, &(o->k38))));
                e->b34 = e->b34 | m;
            }
        }
    }
}
