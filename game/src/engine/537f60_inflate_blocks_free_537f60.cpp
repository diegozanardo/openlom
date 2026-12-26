#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"
#include "../frozen/633d3a9a516868eb.h"

extern "C" void __cdecl inflate_blocks_reset_537160(J4InflateBlocks *, J4ZStreamI *, J4Ulg *);

extern "C" int __cdecl inflate_blocks_free_537f60(J4InflateBlocks *s, J4ZStreamI *z)
{
    inflate_blocks_reset_537160(s, z, 0);
    (*z->zfree)(z->opaque, s->window);
    (*z->zfree)(z->opaque, s);
    return 0;
}
