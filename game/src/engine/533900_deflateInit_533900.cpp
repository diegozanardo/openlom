#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" int __cdecl deflateInit2__533930(J4ZStream *, int, int, int, int, int, const char *, int);

extern "C" int __cdecl deflateInit__533900(J4ZStream *strm, int level, const char *version, int stream_size)
{
    return deflateInit2__533930(strm, level, 8, 15, 8, 0, version, stream_size);
}
