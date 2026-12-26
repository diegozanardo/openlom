#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
#include "../../include/lom/direct.h"
G4CSndD::~G4CSndD()
{
    g_5832ec = g_5832ec - 0x13b8;
    ((G4CSndObj *)this)->f478410();
    DeleteCriticalSection(cs);
}
