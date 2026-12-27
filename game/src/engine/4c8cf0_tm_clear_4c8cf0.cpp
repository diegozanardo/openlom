#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void G9Tm::f4c8cf0()
{
    EnterCriticalSection(cs);
    int n = ac;
    memset(a0, 0, n * 6);
    f1b8 = 0;
    LeaveCriticalSection(cs);
}
