#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
struct __attribute__((aligned(8))) G1AF0 { char p[0x10]; char lom_gap_0[16]; char fl; int army_flag1_405a00(); };
int G1AF0::army_flag1_405a00() { int t = fl; return (unsigned)(t & 2) >> 1; }
