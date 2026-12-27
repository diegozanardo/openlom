#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CUi::f474a90(G4CCur *in)
{
    SetCursor(in->h);
    unsigned u = in->f;
    f178 = u;
    if ((u & 2) != 0) {
        f474ad0();
        return;
    }
    f472740(in->a);
}
