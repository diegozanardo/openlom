#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Gst::f4bec20(int *p)
{
    int i = *p;
    G8Tn *t;
    if (i >= 0 && i < 16)
        t = (G8Tn *)&((G8Pl *)&g_5af194)[i];
    else
        t = 0;
    if (t != 0) {
        t->f4bde00((LOM_UNSHIFTED("src/eng/4bec20_gs_apply_stat_4bec20.cpp:11: []: object of unknown layout"), p[2]), (LOM_UNSHIFTED("src/eng/4bec20_gs_apply_stat_4bec20.cpp:11: []: object of unknown layout"), p[1]), (LOM_UNSHIFTED("src/eng/4bec20_gs_apply_stat_4bec20.cpp:11: []: object of unknown layout"), p[3]));
        f4869d0(*p);
        return 1;
    }
    return 0;
}
