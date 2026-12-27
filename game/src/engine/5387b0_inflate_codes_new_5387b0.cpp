#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" J4InflateCodes *__cdecl inflate_codes_new_5387b0(J4Uint bl, J4Uint bd, J4Huft *tl, J4Huft *td, J4ZStreamI *z)
{
    J4InflateCodes *c;

    if ((c = (J4InflateCodes *)(*z->zalloc)(z->opaque, 1, sizeof(J4InflateCodes))) != 0) {
        c->mode = 0;
        c->lbits = (J4Byte)bl;
        c->dbits = (J4Byte)bd;
        c->ltree = tl;
        c->dtree = td;
    }
    return c;
}
