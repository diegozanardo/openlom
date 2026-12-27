#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl fill_window_534200(J4Deflate *);
extern "C" void __cdecl _tr_flush_block_5352a0(J4Deflate *, char *, J4Ulg, int);

extern "C" int __cdecl deflate_stored_5340a0(J4Deflate *s, int flush)
{
    J4Ulg max_block_size = 0xffff;
    J4Ulg max_start;

    if (max_block_size > (LOM_UNSHIFTED("src/eng/5340a0_deflate_stored_5340a0.cpp:12: +: object of unknown layout"), s->pending_buf_size - 5)) {
        max_block_size = (LOM_UNSHIFTED("src/eng/5340a0_deflate_stored_5340a0.cpp:13: +: object of unknown layout"), s->pending_buf_size - 5);
    }

    for (;;) {
        if (s->lookahead <= 1) {
            fill_window_534200(s);
            if (s->lookahead == 0 && flush == 0)
                return 0;
            if (s->lookahead == 0)
                break;
        }
        s->strstart += s->lookahead;
        s->lookahead = 0;

        max_start = s->block_start + max_block_size;
        if (s->strstart == 0 || (J4Ulg)s->strstart >= max_start) {
            s->lookahead = (J4Uint)(s->strstart - max_start);
            s->strstart = (J4Uint)max_start;
            {
                _tr_flush_block_5352a0(s, (s->block_start >= 0L ? (char *)&s->window[(unsigned)s->block_start] : (char *)0), (J4Ulg)((long)s->strstart - s->block_start), (0));
                s->block_start = s->strstart;
                flush_pending_533ed0(s->strm);
                if (s->strm->avail_out == 0)
                    return (0) ? 2 : 0;
            }
        }
        if (s->strstart - (J4Uint)s->block_start >= s->w_size - 262) {
            {
                _tr_flush_block_5352a0(s, (s->block_start >= 0L ? (char *)&s->window[(unsigned)s->block_start] : (char *)0), (J4Ulg)((long)s->strstart - s->block_start), (0));
                s->block_start = s->strstart;
                flush_pending_533ed0(s->strm);
                if (s->strm->avail_out == 0)
                    return (0) ? 2 : 0;
            }
        }
    }
    {
        _tr_flush_block_5352a0(s, (s->block_start >= 0L ? (char *)&s->window[(unsigned)s->block_start] : (char *)0), (J4Ulg)((long)s->strstart - s->block_start), (flush == 4));
        s->block_start = s->strstart;
        flush_pending_533ed0(s->strm);
        if (s->strm->avail_out == 0)
            return (flush == 4) ? 2 : 0;
    }
    return flush == 4 ? 3 : 1;
}
