#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,112,116};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68};
struct __attribute__((aligned(8))) G11U {
    int w[63];
    int get_slot_51c9b0(int a);
};
int G11U::get_slot_51c9b0(int a)
{
    if (a >= 0 && a < 16) {
        if (a == w[(41)])
            return 8;
        return w[((lom_cm(lom_cv0, lom_cs0, 18, 0 + lom_ix(a + 0x1e) * 4) - 0) / 4)];
    }
    return 16;
}
