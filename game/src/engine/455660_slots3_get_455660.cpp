#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32};
struct __attribute__((aligned(8))) G3ASlots3 {
    int p[10];
    int a[6];
    int slots3_get(int i);
};
int G3ASlots3::slots3_get(int i)
{
    if (i < 0 || i >= 3)
        return -1;
    return a[((lom_cm(lom_cv0, lom_cs0, 9, 20 + lom_ix(i) * 4) - 40) / 4)];
}
