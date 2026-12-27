#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __cdecl inflate_codes_free_538fa0(void *c, J4ZStreamI *z)
{
    (*z->zfree)(z->opaque, c);
}
