#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
struct __attribute__((aligned(8))) G1AM5 {
    Map *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    char p[0x54];
    char lom_gap_0[84]; int v;
    int go(int a);
};
int G1AM5::go(int a) { return f4c6fc0()->go(a, v); }
