#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
int __cdecl g7_4a2ae0(const unsigned char *data, int size, unsigned char *pal);
#endif
int __cdecl g7_4a2380(const char *name, lom_iptr arg)
{
    G7Rd rd(name, 0, 0, 0, 1);
    if (rd.h == 0)
        return 0;
#ifdef __LP64__
    return g7_4a2ae0((const unsigned char *)rd.h, *(int *)((char *)&rd + (16)), (unsigned char *)arg);
#else
    return g7_4a2ae0(rd.h, rd.buf, arg);
#endif
}
