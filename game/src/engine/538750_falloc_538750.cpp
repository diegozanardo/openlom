#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

extern "C" void *__cdecl falloc_538750(void *q, J4Uint n, J4Uint s)
{
    *(int *)q -= n;
    return g_5d4158 + *(int *)q;
}
