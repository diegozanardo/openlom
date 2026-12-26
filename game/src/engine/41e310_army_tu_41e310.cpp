#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Q {
    int a() __asm__("__ZN5G12Sl7f525e80Ev");
    int b() __asm__("__ZN10G1DS42c68021art_count_free_42c680Ev");
};
struct Self : ArmyA {
    int army_tu_41e310(int a, int b, int *o1, int *o2);
};
int Self::army_tu_41e310(int a, int b, int *o1, int *o2)
{
    for (int i = 0; i < f4c; i++) {
        if (i == b)
            continue;
        if (((Q *)&slots[i])->a() && ((Q *)&slots[i])->b() < 3) {
            *o1 = lom_cld(8, &(id));
            *o2 = i;
            return 1;
        }
    }
    return 0;
}
