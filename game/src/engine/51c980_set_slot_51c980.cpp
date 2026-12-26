#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,112,116};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68};
struct __attribute__((aligned(8))) G11T {
    int w[63];
    int set_slot_51c980(int a, int b);
};
int G11T::set_slot_51c980(int a, int b)
{
    if (a >= 0 && a < 16 && b >= 0 && b < 16) {
        w[((lom_cm(lom_cv0, lom_cs0, 18, 0 + lom_ix(a + 0x1e) * 4) - 0) / 4)] = b;
        return 1;
    }
    return 0;
}
