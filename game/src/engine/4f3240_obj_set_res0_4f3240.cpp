#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
void G10Ob::f4f3240(lom_iptr a, unsigned short b)
{
#ifdef __LP64__
    { volatile unsigned short bv = b; b = bv; }
#endif
    f4f3220(a, b, 0);
}
