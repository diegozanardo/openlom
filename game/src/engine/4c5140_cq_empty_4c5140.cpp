#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Cq::f4c5140()
{
    EnterCriticalSection(cs);
    int x = a;
    int y = b;
    int r = x == y;
    LeaveCriticalSection(cs);
    return r;
}
