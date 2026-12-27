#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl lm_init_534000(J4Deflate *s)
{
    s->window_size = (J4Ulg)2L * s->w_size;
    s->head[s->hash_size - 1] = 0;
    memset((J4Byte *)s->head, 0, (unsigned)(s->hash_size - 1) * sizeof(*s->head));
    s->max_lazy_match = g_54ea50[s->level].max_lazy;
    s->good_match = g_54ea50[s->level].good_length;
    s->nice_match = g_54ea50[s->level].nice_length;
    s->max_chain_length = g_54ea50[s->level].max_chain;
    s->strstart = 0;
    s->block_start = 0L;
    s->lookahead = 0;
    s->match_length = s->prev_length = 2;
    s->match_available = 0;
    s->ins_h = 0;
}
