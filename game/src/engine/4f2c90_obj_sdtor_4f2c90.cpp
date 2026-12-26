#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
extern char g_573258[];
void *G10Ob::f4f2c90(unsigned char fl)
{
    f4f2d40();
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, g_573258, 0x3eb, 0);
    return this;
}
