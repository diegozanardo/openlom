#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3DList {
    int f0;
    int pad4;
    int f8;
    int pad;
    int f10;
    char p[0x5d8 - 0x14];
    char lom_gap_0[320]; int f5d8;
    void f462e10() __asm__("__ZN8G3GList217list_reset_462e10Ev");
    void list_init_462de0(int v);
};
void G3DList::list_init_462de0(int v)
{
    f462e10();
    lom_cst(8, &(f5d8),  (0));
    f10 = -1;
    f8 = v;
    f0 = 1;
}
