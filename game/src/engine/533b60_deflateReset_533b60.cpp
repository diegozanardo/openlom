#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl _tr_init_534c10(J4Deflate *);
extern "C" void __cdecl lm_init_534000(J4Deflate *);

extern "C" int __cdecl deflateReset_533b60(J4ZStream *strm)
{
    J4Deflate *s;
    if (strm == 0 || strm->state == 0 || strm->zalloc == 0 || strm->zfree == 0)
        return -2;
    strm->total_in = strm->total_out = 0;
    strm->msg = 0;
    strm->data_type = 2;
    s = strm->state;
    s->pending = 0;
    s->pending_out = s->pending_buf;
    if (s->noheader < 0)
        s->noheader = 0;
    s->status = s->noheader ? 113 : 42;
    strm->adler = 1;
    s->last_flush = 0;
    _tr_init_534c10(s);
    lm_init_534000(s);
    return 0;
}
