#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" void __cdecl init_block_534e80(J4Deflate *s)
{
    int n;
    for (n = 0; n < 286; n++)
        s->dyn_ltree[n].fc = 0;
    for (n = 0; n < 30; n++)
        s->dyn_dtree[n].fc = 0;
    for (n = 0; n < 19; n++)
        s->bl_tree[n].fc = 0;
    s->dyn_ltree[256].fc = 1;
    s->opt_len = s->static_len = 0L;
    s->last_lit = s->matches = 0;
}
