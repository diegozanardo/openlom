#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl inflate_codes_free_538fa0(void *, J4ZStreamI *);
extern "C" int __cdecl inflate_trees_free_538770(void *, J4ZStreamI *);

extern "C" void __cdecl inflate_blocks_reset_537160(J4InflateBlocks *s, J4ZStreamI *z, J4Ulg *c)
{LOM_UNSHIFTED("src/eng/537160_inflate_blocks_reset_537160.cpp: layout of J4InflateBlocks::$0::$0: not a name clang can look up");
    if (c != 0) *c = s->check;
    if (s->mode == 4 || s->mode == 5)
        (*z->zfree)(z->opaque, s->sub.trees.blens);
    if (s->mode == 6) {
        inflate_codes_free_538fa0(s->sub.decode.codes, z);
        inflate_trees_free_538770(s->sub.decode.td, z);
        inflate_trees_free_538770(s->sub.decode.tl, z);
    }
    s->mode = 0;
    s->bitk = 0;
    s->bitb = 0;
    s->read = s->write = s->window;
    if (s->checkfn != 0)
        z->adler = s->check = (*s->checkfn)(0L, (const J4Byte *)0, 0);
}
