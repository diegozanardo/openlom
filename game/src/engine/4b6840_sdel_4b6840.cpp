#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
G7Sd *G7Sd::f4b6840(unsigned char fl)
{
    f4b6870();
    if ((fl & 1) && this)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
