#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl free_53bce0(void *);

extern "C" void __cdecl zcfree_534ad0(void *opaque, void *ptr)
{
    free_53bce0(ptr);
}
