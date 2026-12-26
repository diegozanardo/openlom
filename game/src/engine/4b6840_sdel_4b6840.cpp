#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
G7Sd *G7Sd::f4b6840(unsigned char fl)
{
    f4b6870();
    if ((fl & 1) && this)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
