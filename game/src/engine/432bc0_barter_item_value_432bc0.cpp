#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
int G2aBItem::f432bc0()
{
    switch (t) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 4:
        return v;
    default:
        return 1;
    }
}
