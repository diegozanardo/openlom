#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#ifdef __LP64__
#define LOM_RT int
#define LOM_RETURN return
#else
#define LOM_RT void
#define LOM_RETURN
#endif
LOM_RT G4CClip::f476fb0(G4CRc r)
{
    if (r.l < cl)
        r.l = cl;
    if (r.t < ct)
        r.t = ct;
    if (r.r >= cr)
        r.r = cr;
    if (r.b >= cb)
        r.b = cb;
    LOM_RETURN f477010(r);
}
