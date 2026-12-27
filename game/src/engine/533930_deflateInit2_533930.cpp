#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl deflateEnd_533f50(J4ZStream *);
extern "C" void *__cdecl zcalloc_534ab0(void *, J4Uint, J4Uint);
extern "C" void __cdecl zcfree_534ad0(void *, void *);

extern "C" int __cdecl deflateInit2__533930(J4ZStream *strm, int level, int method, int windowBits, int memLevel, int strategy, const char *version, int stream_size)
{
    J4Deflate *s;
    int noheader = 0;
    J4Ush *overlay;

    if (version == 0 || version[0] != g_57448c[0] || stream_size != sizeof(J4ZStream)) {
        return -6;
    }
    if (strm == 0)
        return -2;

    strm->msg = 0;
    if (strm->zalloc == 0) {
        strm->zalloc = zcalloc_534ab0;
        strm->opaque = 0;
    }
    if (strm->zfree == 0)
        strm->zfree = zcfree_534ad0;

    if (level == -1)
        level = 6;

    if (windowBits < 0) {
        noheader = 1;
        windowBits = -windowBits;
    }
    if (memLevel < 1 || memLevel > 9 || method != 8 || windowBits < 8 || windowBits > 15 || level < 0 || level > 9 || strategy < 0 || strategy > 2) {
        return -2;
    }
    s = (J4Deflate *)(*strm->zalloc)(strm->opaque, 1, sizeof(J4Deflate));
    if (s == 0)
        return -4;
    strm->state = s;
    s->strm = strm;

    s->noheader = noheader;
    s->w_bits = windowBits;
    s->w_size = 1 << s->w_bits;
    s->w_mask = s->w_size - 1;

    s->hash_bits = memLevel + 7;
    s->hash_size = 1 << s->hash_bits;
    s->hash_mask = s->hash_size - 1;
    s->hash_shift = ((s->hash_bits + 3 - 1) / 3);

    s->window = (J4Byte *)(*strm->zalloc)(strm->opaque, s->w_size, 2 * sizeof(J4Byte));
    s->prev = (J4Ush *)(*strm->zalloc)(strm->opaque, s->w_size, sizeof(J4Ush));
    s->head = (J4Ush *)(*strm->zalloc)(strm->opaque, s->hash_size, sizeof(J4Ush));

    s->lit_bufsize = 1 << (memLevel + 6);

    overlay = (J4Ush *)(*strm->zalloc)(strm->opaque, s->lit_bufsize, sizeof(J4Ush) + 2);
    s->pending_buf = (J4Byte *)overlay;
    s->pending_buf_size = (J4Ulg)s->lit_bufsize * (sizeof(J4Ush) + 2L);

    if (s->window == 0 || s->prev == 0 || s->head == 0 || s->pending_buf == 0) {
        strm->msg = (char *)g_574490[6];
        deflateEnd_533f50(strm);
        return -4;
    }
    s->d_buf = overlay + s->lit_bufsize / sizeof(J4Ush);
    s->l_buf = s->pending_buf + (1 + sizeof(J4Ush)) * s->lit_bufsize;

    s->level = level;
    s->strategy = strategy;
    s->method = (J4Byte)method;

    return deflateReset_533b60(strm);
}
