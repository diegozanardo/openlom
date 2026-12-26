#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" int __cdecl inflateInit2__536ba0(J4ZStreamI *, int, const char *, int);

extern "C" int __cdecl inflateInit__536cb0(J4ZStreamI *z, const char *version, int stream_size)
{
    return inflateInit2__536ba0(z, 15, version, stream_size);
}
