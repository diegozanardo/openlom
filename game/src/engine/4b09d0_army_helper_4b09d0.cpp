#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g6sw.h"
struct T4b09d0 {
    G6Sw *f0;
    void army_helper_4b09d0(int *p, int *q);
};
void T4b09d0::army_helper_4b09d0(int *p, int *q)
{
    int x, y;
    if (f0 != 0 && f0->f49cb20(&x, &y, 6, -1)) {
        *p = *p + x;
        *q += y;
    }
}
