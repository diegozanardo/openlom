#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
void G9Sx::f4d2ec0(G9Nm *n)
{
    if (n != 0) {
        f4d2ec0(n->l);
        f4d2ec0(n->r);
        mem -= LOM_SZ(0x18, 0x30);
        if (n->name != 0)
            mem -= strlen(n->name);
        if (n->name != 0)
            eng_dbg_free(n->name, eng_dbg_file, 0x3f6, 0);
        eng_dbg_free(n, eng_dbg_file, 0x3eb, 0);
    }
}
