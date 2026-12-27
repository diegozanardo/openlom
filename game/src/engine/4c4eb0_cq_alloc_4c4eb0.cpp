#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Cq::f4c4eb0(int n)
{
    int ok;
    EnterCriticalSection(cs);
    if (buf != 0)
        eng_dbg_free(buf, eng_dbg_file, 0x3eb, 0);
    buf = (char *)eng_dbg_alloc(n, eng_dbg_file, 0x3fa, 0);
    if (buf == 0) {
        c = 0;
        ok = 0;
    } else {
        c = n;
        ok = 1;
    }
    b = 0;
    a = 0;
    LeaveCriticalSection(cs);
    return ok;
}
