#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl bi_flush_536960(J4Deflate *);

extern "C" void __cdecl _tr_align_535030(J4Deflate *s)
{
    J4_SEND_BITS(s, 1 << 1, 3);
    J4_SEND_BITS(s, g_5d3bd8[256].fc, g_5d3bd8[256].dl);
    s->compressed_len += 10L;
    bi_flush_536960(s);
    if (1 + s->last_eob_len + 10 - s->bi_valid < 9) {
        J4_SEND_BITS(s, 1 << 1, 3);
        J4_SEND_BITS(s, g_5d3bd8[256].fc, g_5d3bd8[256].dl);
        s->compressed_len += 10L;
        bi_flush_536960(s);
    }
    s->last_eob_len = 7;
}
