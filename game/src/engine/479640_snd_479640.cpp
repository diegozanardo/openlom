#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
void G4CSndObj::f479640()
{
    if (lom_cld(8, &(f13b4)) != 0 && f0fc0 != 0) {
        for (int v = f1368; -2000 < v; v -= 0xa0) /* 0.3 s: the game stands still meanwhile */ {
            unsigned t = GetTickCount();
            unsigned e = t + 0x19;
            while (t < e)
                t = GetTickCount();
            EnterCriticalSection(g_58662c);
            G4CSn *p = f0fc0;
            if (p != 0)
                p->vol(v);
            LeaveCriticalSection(g_58662c);
            if (p == 0)
                return;
        }
        ((G4CPtr *)&f0fc0)->f4b32c0();
    }
}
