#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" J4Ulg __cdecl adler32_534ae0(J4Ulg, const J4Byte *, J4Uint);

extern "C" int __cdecl read_buf_534330(J4ZStream *strm, J4Byte *buf, J4Uint size)
{
    J4Uint len = strm->avail_in;

    if (len > size)
        len = size;
    if (len == 0)
        return 0;

    strm->avail_in -= len;

    if (!strm->state->noheader) {
        strm->adler = adler32_534ae0(strm->adler, strm->next_in, len);
    }
    memcpy(buf, strm->next_in, len);
    strm->next_in += len;
    strm->total_in += len;

    return (int)len;
}
