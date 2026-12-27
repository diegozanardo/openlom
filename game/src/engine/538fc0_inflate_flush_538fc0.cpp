#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" int __cdecl inflate_flush_538fc0(J4InflateBlocks *s, J4ZStreamI *z, int r)
{
    J4Uint n;
    J4Byte *p;
    J4Byte *q;

    p = z->next_out;
    q = s->read;

    n = (J4Uint)((q <= s->write ? s->write : s->end) - q);
    if (n > z->avail_out) n = z->avail_out;
    if (n && r == -5) r = 0;

    z->avail_out -= n;
    z->total_out += n;

    if (s->checkfn != 0)
        z->adler = s->check = (*s->checkfn)(s->check, q, n);

    memcpy(p, q, n);
    p += n;
    q += n;

    if (q == s->end) {
        q = s->window;
        if (s->write == s->end)
            s->write = s->window;

        n = (J4Uint)(s->write - q);
        if (n > z->avail_out) n = z->avail_out;
        if (n && r == -5) r = 0;

        z->avail_out -= n;
        z->total_out += n;

        if (s->checkfn != 0)
            z->adler = s->check = (*s->checkfn)(s->check, q, n);

        memcpy(p, q, n);
        p += n;
        q += n;
    }

    z->next_out = p;
    s->read = q;

    return r;
}
