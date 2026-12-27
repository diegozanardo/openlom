#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
int G4CL2::f47bfe0(void *p)
{
    EnterCriticalSection((char *)this + ( 120 ));
    int r = q.f4c4c10(p);
    LeaveCriticalSection((char *)this + ( 120 ));
    return r;
}
