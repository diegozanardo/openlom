#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
extern char g_54de30[];
extern char g_573258[];
struct G10Sv {
    void *sdtor_4f2c10(unsigned char fl);
};
void *G10Sv::sdtor_4f2c10(unsigned char fl)
{
    *(char **)this = g_54de30;
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, g_573258, 0x3eb, 0);
    return this;
}
