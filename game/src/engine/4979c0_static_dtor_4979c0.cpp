#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
void __cdecl static_dtor_4979c0(void)
{
    if ((g_583630 & 1) == 0) {
        g_583630 |= 1;
        ENG_FREE(*(void **)&g_583640);
    }
}
