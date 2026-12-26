#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
G6Q::~G6Q()
{
    g_58341c -= 0x1c14;
    if (p != 0 && (fl & 1) != 0)
        lom_delete(p);
}
