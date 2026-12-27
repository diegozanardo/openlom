#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl bi_flush_536960(J4Deflate *s)
{
    if (s->bi_valid == 16) {
        s->pending_buf[s->pending++] = (J4Byte)((s->bi_buf) & 0xff);
        s->pending_buf[s->pending++] = (J4Byte)((J4Ush)(s->bi_buf) >> 8);
        s->bi_buf = 0;
        s->bi_valid = 0;
    } else if (s->bi_valid >= 8) {
        s->pending_buf[s->pending++] = (J4Byte)s->bi_buf;
        s->bi_buf >>= 8;
        s->bi_valid -= 8;
    }
}
