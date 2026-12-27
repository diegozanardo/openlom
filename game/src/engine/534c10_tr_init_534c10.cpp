#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl tr_static_init_534c90();
extern "C" void __cdecl init_block_534e80(J4Deflate *);

extern "C" void __cdecl _tr_init_534c10(J4Deflate *s)
{
    tr_static_init_534c90();
    s->compressed_len = 0L;
    s->l_desc.dyn_tree = s->dyn_ltree;
    s->l_desc.stat_desc = &g_574530;
    s->d_desc.dyn_tree = s->dyn_dtree;
    s->d_desc.stat_desc = &g_574548;
    s->bl_desc.dyn_tree = s->bl_tree;
    s->bl_desc.stat_desc = &g_574560;
    s->bi_buf = 0;
    s->bi_valid = 0;
    s->last_eob_len = 8;
    init_block_534e80(s);
}
