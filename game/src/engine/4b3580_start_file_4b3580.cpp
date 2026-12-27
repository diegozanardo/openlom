#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/direct.h"
int G7Sb::f4b3580(char *file, int slot)
{
    if (g_5867bc == 0)
        return 0;
    if ((slot != 0 || -0x9c4 < g_586770) && (slot != 1 || -0x9c4 < g_586778)) {
        f4b32c0();
        EnterCriticalSection(g_58662c);
        state = 0;
        if (f4b3320(file) == 0) {
            LeaveCriticalSection(g_58662c);
            return 0;
        }
        if (file != name)
            f53a090(name, g_55ce54, file);
        LeaveCriticalSection(g_58662c);
    }
    return 1;
}
