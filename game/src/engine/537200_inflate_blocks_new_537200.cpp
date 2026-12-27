#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl inflate_blocks_reset_537160(J4InflateBlocks *, J4ZStreamI *, J4Ulg *);

extern "C" J4InflateBlocks *__cdecl inflate_blocks_new_537200(J4ZStreamI *z, J4Ulg (__cdecl *c)(J4Ulg, const J4Byte *, J4Uint), J4Uint w)
{
    J4InflateBlocks *s;

    if ((s = (J4InflateBlocks *)(*z->zalloc)(z->opaque, 1, sizeof(J4InflateBlocks))) == 0)
        return s;
    if ((s->window = (J4Byte *)(*z->zalloc)(z->opaque, 1, w)) == 0) {
        (*z->zfree)(z->opaque, s);
        return 0;
    }
    s->end = s->window + w;
    s->checkfn = c;
    s->mode = 0;
    inflate_blocks_reset_537160(s, z, 0);
    return s;
}
