#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" void __cdecl putShortMSB_533ea0(J4Deflate *s, J4Uint b)
{
    s->pending_buf[s->pending++] = (J4Byte)(b >> 8);
    s->pending_buf[s->pending++] = (J4Byte)(b & 0xff);
}
