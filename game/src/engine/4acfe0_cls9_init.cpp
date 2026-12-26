#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Cls9 {
    char p00[4];
    char lom_gap_0[4]; int class_id;
    char lom_gap_1[4]; char p08[0x24 - 0x08];
    char lom_gap_2[28]; int f24;
    char lom_gap_3[4]; char p28[0xa0 - 0x28];
    char lom_gap_4[28]; int fa0;
    char pa4[0xdc - 0xa4];
    int fdc;
    char pe0[4];
    void *fe4; int  fe8;
    void cls9_init();
};
static_assert(__builtin_offsetof(Cls9, fdc) == 288, "");
static_assert(__builtin_offsetof(Cls9, fe4) == 296, "");
static_assert(__builtin_offsetof(Cls9, fe8) == 304, "");
static_assert(sizeof(Cls9) == 312, "");
void Cls9::cls9_init()
{
    lom_cst(8, &(class_id),  (9));
    lom_cst(8, &(f24),  (0));
    fa0 = 0;
    fdc = 0;
    fe4 = 0;
    lom_cst(8, &(fe8),  (0));
}
