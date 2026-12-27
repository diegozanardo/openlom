#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
extern char g_584ca0[];
void G4CUi::f472b10()
{
    f188 = 0;
    G4CRc t;
    G4CClip *c = (G4CClip *)((char *)this + (16));
    char *p = (char *)this + (584);
    for (int i = 4; i != 0; i--) {
        G4CRc *r = ((G4CBox *)p)->f471540(&t);
        c->f476010(*r);
        p += (88);
    }
    if (PF(LOM_P2I(&g_584ca0), int, 0) == 6)
        ((G4CRes *)&g_res)->f503040(0);
}
