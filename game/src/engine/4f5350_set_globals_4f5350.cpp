#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
void *lom_584ab4;
void *lom_584ab0;
#define g_584ab4 lom_584ab4
#define g_584ab0 lom_584ab0
#define SGP(x) ((void *)(x))
#else
extern int g_584ab4, g_584ab0;
#define SGP(x) (x)
#endif
void set_globals_4f5350(lom_iptr a, lom_iptr b)
{
    g_584ab4 = SGP(a);
    g_584ab0 = SGP(b);
}
