#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void __cdecl copy_block_536a60(J4Deflate *, J4Byte *, J4Uint, int);

extern "C" void __cdecl _tr_stored_block_534f70(J4Deflate *s, char *buf, J4Ulg stored_len, int eof)
{
    J4_SEND_BITS(s, (0 << 1) + eof, 3);
    s->compressed_len = ((LOM_UNSHIFTED("src/eng/534f70_tr_stored_block_534f70.cpp:10: +: object of unknown layout"), s->compressed_len + 3 + 7)) & (J4Ulg)~7L;
    s->compressed_len += ((LOM_UNSHIFTED("src/eng/534f70_tr_stored_block_534f70.cpp:11: +: object of unknown layout"), stored_len + 4)) << 3;

    copy_block_536a60(s, (J4Byte *)buf, (J4Uint)stored_len, 1);
}
