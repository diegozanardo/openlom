#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void G9Cq::f4c4e60()
{
    EnterCriticalSection(cs);
    if (buf != 0)
        eng_dbg_free(buf, eng_dbg_file, 0x3eb, 0);
    buf = 0;
    b = 0;
    a = 0;
    c = 0;
    LeaveCriticalSection(cs);
}
