#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern "C" int abs(int);
#pragma intrinsic(abs)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
void G7Pq::f4b3cb0(int a)
{
    G7Music *m = (G7Music *)this;
    if (a != m->last_mood) {
        EnterCriticalSection(g_58662c);
        m->last_mood = a;
        if (a == 0)
            m->mood = 2;
        if (a < 0)
            m->mood = 0;
        if (a > 0)
            m->mood = 1;
        m->part = 0;
        m->level = abs(a);
        if (m->menu_mood != 0)
            f4b3a40();
        else
            f4b3ac0();
        LeaveCriticalSection(g_58662c);
    }
}
