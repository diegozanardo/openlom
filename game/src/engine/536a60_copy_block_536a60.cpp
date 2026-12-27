#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

void __cdecl f5369f0(J4Deflate *) __asm__("_bi_windup_5369f0");

extern "C" void __cdecl copy_block_536a60(J4Deflate *s, J4Byte *buf, J4Uint len, int header)
{
    f5369f0(s);
    s->last_eob_len = 8;

    if (header) {
        s->pending_buf[s->pending++] = (J4Byte)(((J4Ush)len) & 0xff);
        s->pending_buf[s->pending++] = (J4Byte)((J4Ush)((J4Ush)len) >> 8);
        s->pending_buf[s->pending++] = (J4Byte)(((J4Ush)~len) & 0xff);
        s->pending_buf[s->pending++] = (J4Byte)((J4Ush)((J4Ush)~len) >> 8);
    }
    while (len--) {
        s->pending_buf[s->pending++] = *buf++;
    }
}
