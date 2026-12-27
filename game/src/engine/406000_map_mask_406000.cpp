#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
struct G1AM7 : Map {
    int go(int a, unsigned b);
};
int G1AM7::go(int a, unsigned b) { return (loc_flags(a) & b) != 0; }
