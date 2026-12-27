#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/direct.h"
int G4CLQ::f47be80(void *p)
{
    unsigned c[3];
    EnterCriticalSection(cs1);
    int r = q1.f4c4c10(p);
    LeaveCriticalSection(cs1);
    while (r == 0) {
        G4CCur cur = g_5a9e04.f474a60();
        g_5a9e04.f474af0();
        Sleep(100);
        g_5a9e04.f474a90(&cur);
        EnterCriticalSection(cs1);
        r = q1.f4c4c10(p);
        LeaveCriticalSection(cs1);
    }
    SetEvent(ev);
    return 1;
}
