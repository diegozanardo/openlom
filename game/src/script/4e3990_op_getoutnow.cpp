#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_getoutnow(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *u;
    if (fetch_unit(g, &u)) {
        if (u->flags & 0x1c00000)
            ((B4245a0 *)u)->f4245a0();
        else
            g->set_error_message(g_572a24);
    }
}
