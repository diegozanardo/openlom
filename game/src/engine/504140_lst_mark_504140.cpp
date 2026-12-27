#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10M2 {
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
struct G10Lm2 {
    char p[8];
    char lom_gap_0[8]; G10M2 **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    void lst_mark_504140(G10M2 *o);
};
void G10Lm2::lst_mark_504140(G10M2 *o)
{
    int key = o->k28;
    unsigned char m = 2;
    for (int i = lo; i <= hi; i++) {
        G10M2 *e = arr[i];
        if (e != 0) {
            int k = e->k4;
            if (k == 7 && e->k44 == key) {
                lom_cst(8, &(e->k38),  (lom_cld(8, &(o->k38))));
                m = 2;
                e->b34 |= m;
            }
            if (k == 0 && e->k28 == key) {
                lom_cst(8, &(e->k38),  (lom_cld(8, &(o->k38))));
                e->b34 |= m;
            }
        }
    }
}
