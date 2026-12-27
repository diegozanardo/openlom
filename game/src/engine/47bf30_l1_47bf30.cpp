#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
int G4CL1::f47bf30()
{
    if (on == 0)
        return 0;
    EnterCriticalSection((char *)this + ( 96 ));
    int r = q.f4c4d00();
    LeaveCriticalSection((char *)this + ( 96 ));
    return 0 < r;
}
