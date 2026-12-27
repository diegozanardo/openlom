#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
void G4CSndObj::f478f60(G4CSn *p)
{
    unsigned c[5];
    c[0] = 0x14;
    if (p->caps(c) != 0) {
        OutputDebugStringA("GetCaps failed!\r\n");
        return;
    }
    g_5832ec = g_5832ec - c[2];
}
