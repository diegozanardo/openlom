#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" void *__cdecl calloc_53c4d0(J4Uint, J4Uint);

extern "C" void *__cdecl zcalloc_534ab0(void *opaque, J4Uint items, J4Uint size)
{
    return calloc_53c4d0(items, size);
}
