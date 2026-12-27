#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
G4CSndD::~G4CSndD()
{
    g_5832ec = g_5832ec - 0x13b8;
    ((G4CSndObj *)this)->f478410();
    DeleteCriticalSection(cs);
}
