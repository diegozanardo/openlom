#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
G6Sw::G6Sw()
{
    g_58372c += 0x40;
    f49c830();
    sk.surf = 0;
#ifdef __LP64__
    *(lom_iptr *)&sk.a0 = 0;
#endif
    f49da80(0);
}
