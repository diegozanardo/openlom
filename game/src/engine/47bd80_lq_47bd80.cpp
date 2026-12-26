#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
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
