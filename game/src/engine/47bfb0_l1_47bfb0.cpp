#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
int G4CL1::f47bfb0(void *p)
{
    EnterCriticalSection((char *)this + ( 96 ));
    int r = q.f4c4c60(p);
    LeaveCriticalSection((char *)this + ( 96 ));
    return r;
}
