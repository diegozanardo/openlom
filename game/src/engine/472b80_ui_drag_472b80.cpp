#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CUi::f472b80(int a, int b)
{
    if (f180 == f18c)
        f18c += a;
    else
        f194 += a;
    if (f184 == f190)
        f190 += b;
    else
        f198 += b;
    f180 = a + f180;
    f184 = b + f184;
}
