#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" J4Uint __cdecl longest_match_534610(J4Deflate *s, J4Uint cur_match)
{
    register J4Byte *match;
    register int len;
    unsigned chain_length = s->max_chain_length;
    register J4Byte *scan = s->window + s->strstart;
    int best_len = s->prev_length;
    int nice_match = s->nice_match;
    J4Uint limit = s->strstart > (J4Uint)(s->w_size - 262) ? s->strstart - (J4Uint)(s->w_size - 262) : 0;
    J4Ush *prev = s->prev;
    J4Uint wmask = s->w_mask;
    register J4Byte *strend = (LOM_UNSHIFTED("src/eng/534610_longest_match_534610.cpp:15: +: object of unknown layout"), s->window + s->strstart + 258);
    register J4Byte scan_end1 = scan[best_len - 1];
    register J4Byte scan_end = scan[best_len];

    if (s->prev_length >= s->good_match) {
        chain_length >>= 2;
    }
    if ((J4Uint)nice_match > s->lookahead) nice_match = s->lookahead;

    do {
        match = s->window + cur_match;

        if (match[best_len] != scan_end ||
            match[best_len - 1] != scan_end1 ||
            *match != *scan ||
            *++match != scan[1]) continue;

        scan += 2, match++;

        do {
        } while (*++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 *++scan == *++match && *++scan == *++match &&
                 scan < strend);

        len = 258 - (int)(strend - scan);
        scan = (LOM_UNSHIFTED("src/eng/534610_longest_match_534610.cpp:42: +: object of unknown layout"), strend - 258);

        if (len > best_len) {
            s->match_start = cur_match;
            best_len = len;
            if (len >= nice_match) break;
            scan_end1 = scan[best_len - 1];
            scan_end = scan[best_len];
        }
    } while ((cur_match = prev[cur_match & wmask]) > limit
             && --chain_length != 0);

    if ((J4Uint)best_len <= s->lookahead) return best_len;
    return s->lookahead;
}
