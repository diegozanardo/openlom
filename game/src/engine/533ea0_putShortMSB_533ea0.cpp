#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl putShortMSB_533ea0(J4Deflate *s, J4Uint b)
{
    s->pending_buf[s->pending++] = (J4Byte)(b >> 8);
    s->pending_buf[s->pending++] = (J4Byte)(b & 0xff);
}
