#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
void G7Tk::f4b2fb0()
{
    unsigned long d = GetTickCount();
    if (5000 < d - t)
        f4b2820();
}
