#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
struct __attribute__((aligned(8))) G1AF2 {
    char p[0xc];
    char lom_gap_0[12]; int loc;
    char lom_gap_1[4]; char fl;
    int go(int v);
};
int G1AF2::go(int v) { return loc == v && (fl & 1) != 0; }
