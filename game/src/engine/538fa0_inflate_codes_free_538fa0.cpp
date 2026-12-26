#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" void __cdecl inflate_codes_free_538fa0(void *c, J4ZStreamI *z)
{
    (*z->zfree)(z->opaque, c);
}
