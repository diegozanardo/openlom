#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
int __cdecl g7_4b48e0()
{
    int r = 0;
    if (g_584418 == 2) {
        unsigned long now = timeGetTime();
        if (100 < now - g_584420) {
            unsigned v = g_5843f8;
            if ((char)v == 6 && (v & 0x100) == 0)
                g_5a7b78->f4d05e0(v, LOM_GPAY(g_5843fc));
            r = 1;
            g_584420 = now;
        }
    }
    return r;
}
