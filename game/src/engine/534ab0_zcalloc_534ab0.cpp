#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void *__cdecl calloc_53c4d0(J4Uint, J4Uint);

extern "C" void *__cdecl zcalloc_534ab0(void *opaque, J4Uint items, J4Uint size)
{
    return calloc_53c4d0(items, size);
}
