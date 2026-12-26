#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) T4c24e0 {
    char p[0x5bc];
    char lom_gap_0[916]; int f5bc; int  f5c0;
    char p5c4[4];
    char f5c8;
    int q() __asm__("__ZN5G8Ent7f4c1cf0Ev");
    void army_helper_4c24e0();
};
void T4c24e0::army_helper_4c24e0()
{
    if (q()) {
        if (f5bc > 0)
            f5bc--;
        f5c8 = 0;
        f5c0++;
    }
}
