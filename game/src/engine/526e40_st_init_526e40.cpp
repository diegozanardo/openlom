#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
extern "C" void *memset(void *, int, unsigned);
G12St *G12St::f526e40()
{
    lom_cst(8, &(f0),  (-1));
    f4 = 0;
    f8 = 1;
    fc = 0;
    f10 = 0;
    lom_cst(8, &(f20),  (-1));
    f48 = -1;
    f18 = 0;
    f1c = 0;
    f14 = 0;
    lom_cst(8, &(f24),  (0x200008));
    memset(z, 0, (31));
#ifdef __LP64__
    z[31] = 0;
#endif
    return this;
}
