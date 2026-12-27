#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl fill_window_534200(J4Deflate *);
extern "C" void __cdecl _tr_flush_block_5352a0(J4Deflate *, char *, J4Ulg, int);
extern "C" J4Uint __cdecl longest_match_534610(J4Deflate *, J4Uint);
extern "C" int __cdecl tr_tally_536360(J4Deflate *, unsigned, unsigned);

#define J4_UPDATE_HASH(s, h, c) (h = (((h) << s->hash_shift) ^ (c)) & s->hash_mask)
#define J4_INSERT_STRING(s, str, match_head) \
    (J4_UPDATE_HASH(s, s->ins_h, s->window[(str) + 2]), \
     s->prev[(str) & s->w_mask] = match_head = s->head[s->ins_h], \
     s->head[s->ins_h] = (J4Ush)(str))
#define J4_FLUSH_BLOCK_ONLY(s, eof) \
    { \
        _tr_flush_block_5352a0(s, (s->block_start >= 0L ? (char *)&s->window[(unsigned)s->block_start] : (char *)0), (J4Ulg)((long)s->strstart - s->block_start), (eof)); \
        s->block_start = s->strstart; \
        flush_pending_533ed0(s->strm); \
    }
#define J4_FLUSH_BLOCK(s, eof) \
    { \
        J4_FLUSH_BLOCK_ONLY(s, eof); \
        if (s->strm->avail_out == 0) return (eof) ? 2 : 0; \
    }

extern "C" int __cdecl deflate_slow_534790(J4Deflate *s, int flush)
{
    J4Uint hash_head = 0;
    int bflush;

    for (;;) {
        if (s->lookahead < 262) {
            fill_window_534200(s);
            if (s->lookahead < 262 && flush == 0) return 0;
            if (s->lookahead == 0) break;
        }

        if (s->lookahead >= 3) {
            J4_INSERT_STRING(s, s->strstart, hash_head);
        }

        s->prev_length = s->match_length, s->prev_match = s->match_start;
        s->match_length = 2;

        if (hash_head != 0 && s->prev_length < s->max_lazy_match &&
            s->strstart - hash_head <= (s->w_size - 262)) {
            if (s->strategy != 2) {
                s->match_length = longest_match_534610(s, hash_head);
            }

            if (s->match_length <= 5 && (s->strategy == 1 ||
                 (s->match_length == 3 && s->strstart - s->match_start > 4096))) {
                s->match_length = 2;
            }
        }
        if (s->prev_length >= 3 && s->match_length <= s->prev_length) {
            J4Uint max_insert = s->strstart + s->lookahead - 3;

            bflush = tr_tally_536360(s, s->strstart - 1 - s->prev_match, s->prev_length - 3);

            s->lookahead -= s->prev_length - 1;
            s->prev_length -= 2;
            do {
                if (++s->strstart <= max_insert) {
                    J4_INSERT_STRING(s, s->strstart, hash_head);
                }
            } while (--s->prev_length != 0);
            s->match_available = 0;
            s->match_length = 2;
            s->strstart++;

            if (bflush) J4_FLUSH_BLOCK(s, 0);

        } else if (s->match_available) {
            if (tr_tally_536360(s, 0, s->window[s->strstart - 1])) {
                J4_FLUSH_BLOCK_ONLY(s, 0);
            }
            s->strstart++;
            s->lookahead--;
            if (s->strm->avail_out == 0) return 0;
        } else {
            s->match_available = 1;
            s->strstart++;
            s->lookahead--;
        }
    }
    if (s->match_available) {
        tr_tally_536360(s, 0, s->window[s->strstart - 1]);
        s->match_available = 0;
    }
    J4_FLUSH_BLOCK(s, flush == 4);
    return flush == 4 ? 3 : 1;
}
