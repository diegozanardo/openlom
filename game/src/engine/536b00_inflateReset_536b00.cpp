#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl inflate_blocks_reset_537160(struct J4InflateBlocks *, J4ZStreamI *, J4Ulg *);

extern "C" int __cdecl inflateReset_536b00(J4ZStreamI *z)
{
    if (z == 0 || z->state == 0)
        return -2;
    z->total_in = z->total_out = 0;
    z->msg = 0;
    z->state->mode = z->state->nowrap ? 7 : 0;
    inflate_blocks_reset_537160(z->state->blocks, z, 0);
    return 0;
}
