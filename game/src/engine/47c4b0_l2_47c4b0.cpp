#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
void G4CL2::f47c4b0()
{
    int buf[62];
    if (on != 0) {
        int r = ((G4CL1 *)this)->f47bfb0(buf);
        while (r != 0)
            r = ((G4CL1 *)this)->f47bfb0(buf);
        EnterCriticalSection((char *)this + ( 148 ));
        r = f47c010(buf);
        while (r != 0)
            r = f47c010(buf);
        LeaveCriticalSection((char *)this + ( 148 ));
    }
}
