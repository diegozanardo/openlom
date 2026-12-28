#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../../platform/include/lom_ui_scale.h"
#include "../../include/lom/direct.h"
void G4CUi::f4739e0()
{
    if (f38 == 1) {
        if (GetTickCount() - fb8 > fb0) {
            lom_cst ( 8 , & ( fb8 ) , ( GetTickCount()) ) ;
            f38 = 2;
        }
    } else if (f38 == 2) {
        if (GetTickCount() - fb8 > fb4)
            f473930();
    }
    G4CRc r;
    ((G4CBox *)((char *)this + (176)))->f471540(&r);
    lom_ui_rect tip = {r.l, r.t, r.r, r.b};
    lom_ui_tip(f38 == 2 ? &tip : 0);
}
