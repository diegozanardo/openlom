#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
G4CLQ::~G4CLQ()
{
    q1.f4c4bb0();
    q2.f4c4bb0();
    b = 0;
    ev = 0;
    if (on != 0) {
        DeleteCriticalSection(cs3);
        DeleteCriticalSection(cs1);
        DeleteCriticalSection(cs2);
    }
}
