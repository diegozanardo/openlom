#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
void BarterSlots::clear()
{
    unsigned char *p = (unsigned char *)this + 0x56;
    for (int i = 7; i != 0; i--) {
        p[-0x2a] = 0;
        p[0] = 0;
        p += 6;
    }
}
