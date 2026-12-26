#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20};
static const int lom_cs0[] = {0,4,8,12,16,20};
struct __attribute__((aligned(8))) G3ASlots5 {
    int a[10];
    int slots5_get(int i);
};
int G3ASlots5::slots5_get(int i)
{
    if (i < 0 || i >= 5)
        return -1;
    return a[((lom_cm(lom_cv0, lom_cs0, 6, 0 + lom_ix(i) * 4) - 0) / 4)];
}
