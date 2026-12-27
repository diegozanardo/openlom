#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" int __cdecl inflate_blocks_free_537f60(struct J4InflateBlocks *, J4ZStreamI *);

extern "C" int __cdecl inflateEnd_536b50(J4ZStreamI *z)
{
    if (z == 0 || z->state == 0 || z->zfree == 0)
        return -2;
    if (z->state->blocks != 0)
        inflate_blocks_free_537f60(z->state->blocks, z);
    (*z->zfree)(z->opaque, (void *)(z->state));
    z->state = 0;
    return 0;
}
