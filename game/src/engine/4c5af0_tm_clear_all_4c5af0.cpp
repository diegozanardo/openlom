#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void G9Tm::f4c5af0()
{
    EnterCriticalSection(cs);
    int i = 0;
    if (cnt > 0) {
        do {
            arr[i].f4c5340();
            i++;
        } while (i < cnt);
    }
    LeaveCriticalSection(cs);
}
