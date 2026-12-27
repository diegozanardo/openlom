#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/rnstate.h"
#ifdef __LP64__
G4CB0 *G4CB0::f47b500()
{
    LomRnState *w = (LomRnState *)this;
    w->on = 0;
    w->s[5].time = 0;
    w->s[5].x = -1;
    w->s[5].y = -1;
    w->s[5].cell = -1;
    w->s[5].id = -1;
    return this;
}
#else
G4CB0 *G4CB0::f47b500()
{
    a = 0;
    f68 = 0;
    f6c = -1;
    f70 = -1;
    f74 = -1;
    f78 = -1;
    return this;
}
#endif
