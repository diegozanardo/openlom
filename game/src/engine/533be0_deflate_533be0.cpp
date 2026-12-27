#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl _tr_align_535030(J4Deflate *);
extern "C" void __cdecl _tr_stored_block_534f70(J4Deflate *, char *, J4Ulg, int);

typedef int (__cdecl *J4BlockFn)(J4Deflate *, int);

#define J4_ERR_RETURN(strm, err) return (strm->msg = (char *)g_574490[2 - (err)], (err))

extern "C" int __cdecl deflate_533be0(J4ZStream *strm, int flush)
{
    int old_flush;
    J4Deflate *s;

    if (strm == 0 || strm->state == 0 || flush > 4 || flush < 0) {
        return -2;
    }
    s = strm->state;
    if (strm->next_out == 0 ||
        (strm->next_in == 0 && strm->avail_in != 0) ||
        (s->status == 666 && flush != 4)) {
        J4_ERR_RETURN(strm, -2);
    }
    if (strm->avail_out == 0) J4_ERR_RETURN(strm, -5);

    s->strm = strm;
    old_flush = s->last_flush;
    s->last_flush = flush;

    if (s->status == 42) {
        J4Uint header = (8 + ((s->w_bits - 8) << 4)) << 8;
        J4Uint level_flags = (s->level - 1) >> 1;

        if (level_flags > 3) level_flags = 3;
        header |= (level_flags << 6);
        if (s->strstart != 0) header |= 0x20;
        header += 31 - (header % 31);

        s->status = 113;
        putShortMSB_533ea0(s, header);

        if (s->strstart != 0) {
            putShortMSB_533ea0(s, (J4Uint)(strm->adler >> 16));
            putShortMSB_533ea0(s, (J4Uint)(strm->adler & 0xffff));
        }
        strm->adler = 1L;
    }

    if (s->pending != 0) {
        flush_pending_533ed0(strm);
        if (strm->avail_out == 0) {
            s->last_flush = -1;
            return 0;
        }
    } else if (strm->avail_in == 0 && flush <= old_flush && flush != 4) {
        J4_ERR_RETURN(strm, -5);
    }

    if (s->status == 666 && strm->avail_in != 0) {
        J4_ERR_RETURN(strm, -5);
    }

    if (strm->avail_in != 0 || s->lookahead != 0 ||
        (flush != 0 && s->status != 666)) {
        int bstate;

        bstate = (*(J4BlockFn)(g_54ea50[s->level].func))(s, flush);

        if (bstate == 2 || bstate == 3) {
            s->status = 666;
        }
        if (bstate == 0 || bstate == 2) {
            if (strm->avail_out == 0) {
                s->last_flush = -1;
            }
            return 0;
        }
        if (bstate == 1) {
            if (flush == 1) {
                _tr_align_535030(s);
            } else {
                _tr_stored_block_534f70(s, (char *)0, 0L, 0);
                if (flush == 3) {
                    s->head[s->hash_size - 1] = 0;
                    memset((J4Byte *)s->head, 0, (unsigned)(s->hash_size - 1) * sizeof(*s->head));
                }
            }
            flush_pending_533ed0(strm);
            if (strm->avail_out == 0) {
                s->last_flush = -1;
                return 0;
            }
        }
    }

    if (flush != 4) return 0;
    if (s->noheader) return 1;

    putShortMSB_533ea0(s, (J4Uint)(strm->adler >> 16));
    putShortMSB_533ea0(s, (J4Uint)(strm->adler & 0xffff));
    flush_pending_533ed0(strm);
    s->noheader = -1;
    return s->pending != 0 ? 0 : 1;
}
