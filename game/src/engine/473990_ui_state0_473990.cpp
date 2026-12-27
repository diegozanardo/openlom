#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CUi::f473990()
{
    f30 = -1;
    f34 = -1;
    f38 = 0;
    G4CRc t;
    G4CRc *r = ((G4CBox *)((char *)this + (176)))->f471540(&t);
    ((G4CClip *)((char *)this + (16)))->f476010(*r);
}
