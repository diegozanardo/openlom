#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
void G8Tn::f4bbf80(int a, int b, int c)
{
    G2C(int, 5872) = a;
    G2C(int, 5876) = b;
    G2C(int, 5880) = c;
    ((G8Q7 *)((char *)this + (5928)))->f462d70(a);
    ((G8Q8 *)((char *)this + (8008)))->f51b890(a);
    G2C(int, 124) = 0;
}
