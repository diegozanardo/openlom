#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
#ifdef __LP64__
#include "lom_enhanced.h"
#endif
void G4CSndObj::f479640()
{
    if (lom_cld(8, &(f13b4)) != 0 && f0fc0 != 0) {
        int from = f1368;
#ifdef __LP64__
        if (lom_fix(FIX_MUSIC_STOP))
            from = -2000;
#endif
        for (int v = from; -2000 < v; v -= 0x14) {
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
