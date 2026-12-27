#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CSndObj::f479d10(int v)
{
    if (lom_cld(8, &(f13b4)) != 0) {
        G4CSn *p1 = f780;
        f1374 = v;
        if (p1 != 0 && v <= -0x9c4) {
            f47a7b0();
            return;
        }
        if (p1 != 0) {
            p1->vol(v);
            return;
        }
        if (g_rec_5a8078[g_5a7d8c].state == 2)
            g_5ae958.f47af50();
    }
}
