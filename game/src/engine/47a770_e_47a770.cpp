#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CE::f47a770()
{
    g_5832f0 -= 0xd0;
    int *p = a;
    for (int i = 0x32; p = p + 1, i != 0; i--)
        *p = -1;
    a[0] = -1;
    a[0x33] = 0;
}
