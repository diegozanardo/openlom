#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CSndObj::f47a7b0()
{
    if (lom_cld(8, &(f13b4)) != 0) {
        G4CSn *p1 = f780;
        if (p1 != 0) {
            p1->stop();
            f478f60(f780);
            f780->rel();
            f780 = 0;
        }
        p1 = f784;
        if (p1 != 0) {
            p1->stop();
            f478f60(f784);
            f784->rel();
            f784 = 0;
        }
    }
}
