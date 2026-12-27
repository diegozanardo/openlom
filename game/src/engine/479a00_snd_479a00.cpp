#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
void G4CSndObj::f479a00(int v)
{
    if (f13b4 != 0) {
        EnterCriticalSection(g_58662c);
        G4CSn *p1 = f0fc0;
        f1368 = v;
        if (p1 != 0) {
            if (v <= -0x9c4)
                ((G4CPtr *)&f0fc0)->f4b32c0();
            else
                p1->vol(v);
        }
        LeaveCriticalSection(g_58662c);
        if (p1 != 0)
            return;
        if (g_rec_5a8078[g_5a7d8c].state == 2)
            f4b40b0(g_5a7d8c);
    }
}
