#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl inflate_blocks_reset_537160(J4InflateBlocks *, J4ZStreamI *, J4Ulg *);

extern "C" int __cdecl inflate_blocks_free_537f60(J4InflateBlocks *s, J4ZStreamI *z)
{
    inflate_blocks_reset_537160(s, z, 0);
    (*z->zfree)(z->opaque, s->window);
    (*z->zfree)(z->opaque, s);
    return 0;
}
