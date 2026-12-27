#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

int __cdecl f534330(J4ZStream *, J4Byte *, J4Uint) __asm__("_read_buf_534330");

extern "C" void __cdecl fill_window_534200(J4Deflate *s)
{
    register unsigned n, m;
    register J4Ush *p;
    unsigned more;
    J4Uint wsize = s->w_size;

    do {
        more = (unsigned)(s->window_size - (J4Ulg)s->lookahead - (J4Ulg)s->strstart);

        if (more == 0 && s->strstart == 0 && s->lookahead == 0) {
            more = wsize;
        } else if (more == (unsigned)(-1)) {
            more--;
        } else if (s->strstart >= wsize + (s->w_size - 262)) {
            memcpy((char *)s->window, (char *)s->window + wsize, (unsigned)wsize);
            s->match_start -= wsize;
            s->strstart -= wsize;
            s->block_start -= (long)wsize;

            n = s->hash_size;
            p = &s->head[n];
            do {
                m = *--p;
                *p = (J4Ush)(m >= wsize ? m - wsize : 0);
            } while (--n);

            n = wsize;
            p = &s->prev[n];
            do {
                m = *--p;
                *p = (J4Ush)(m >= wsize ? m - wsize : 0);
            } while (--n);
            more += wsize;
        }
        if (s->strm->avail_in == 0)
            return;

        n = f534330(s->strm, s->window + s->strstart + s->lookahead, more);
        s->lookahead += n;

        if (s->lookahead >= 3) {
            s->ins_h = s->window[s->strstart];
            s->ins_h = (((s->ins_h) << s->hash_shift) ^ (s->window[s->strstart + 1])) & s->hash_mask;
        }
    } while (s->lookahead < 262 && s->strm->avail_in != 0);
}
