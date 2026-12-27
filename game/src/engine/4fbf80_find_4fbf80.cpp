#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct G10Fv : G10Vt {
    char p[0x24];
    char lom_gap_0[36]; int k28;
};
struct G10Fk {
    char p[8];
    char lom_gap_0[8]; G10Fv **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    G10Fv *find_4fbf80(int key, G10Fv *after);
};
G10Fv *G10Fk::find_4fbf80(int key, G10Fv *after)
{
    if (arr != 0) {
        int i;
        if (after == 0)
            i = lom_cld(8, &(lo));
        else
            i = ((Entity *)after)->id + 1;
        while (i <= hi) {
            G10Fv *e = arr[i];
            if (e != 0 && e->v15() == key) {
                lom_cst(8, &(((Entity *)arr[i])->id),  (i));
                return arr[i];
            }
            i++;
        }
    }
    return 0;
}
