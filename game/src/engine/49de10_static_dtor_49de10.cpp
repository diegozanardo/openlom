#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#if 0
extern char lom_pl_5836f8[];
#define g_5836f8 (*(G6Pl *)lom_pl_5836f8)
#endif
void __cdecl static_dtor_49de10(void)
{
    if ((g_5836cc & 1) == 0) {
        g_5836cc |= 1;
        g_583648 -= 0x20;
        g_5836f8.f495590();
    }
}
