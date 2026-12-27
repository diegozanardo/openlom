#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
int G4CClip::f476010(G4CRc r)
{
    if (r.l < cl)
        r.l = cl;
    if (r.t < ct)
        r.t = ct;
    if (r.r >= cr)
        r.r = cr;
    if (r.b >= cb)
        r.b = cb;
    if (r.l <= r.r && r.t <= r.b)
        return f476270(r);
    return 1;
}
