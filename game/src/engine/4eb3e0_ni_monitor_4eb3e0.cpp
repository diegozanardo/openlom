#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int f4eb3e0()
{
    OutputDebugStringA("MonitorThread-Birth\n");
    int v = g_58471c->i8;
    for (;;) {
        if (v != 0)
            break;
        if (g_58471c->f4eb230() == 0) {
            OutputDebugStringA("MonitorThread-Disconnect\n");
            g_58471c->i8 = 1;
            SetEvent(g_584718);
            break;
        }
        if (g_58471c->f4eb130() != 0) {
            OutputDebugStringA("MonitorThread-GameStart\n");
            SetEvent(g_584718);
            if (IsIconic(*(void **)((char *)&g_584ae8 + (832))) != 0)
                ShowWindow(*(void **)((char *)&g_584ae8 + (832)), 9);
            SetForegroundWindow(*(void **)((char *)&g_584ae8 + (832)));
            SetFocus(*(void **)((char *)&g_584ae8 + (832)));
            v = g_58471c->f4eb130();
            while (v != 0) {
                Sleep(0x15e);
                v = g_58471c->f4eb130();
            }
            OutputDebugStringA("MonitorThread-GameEnd\n");
        }
        Sleep(0x15e);
        v = g_58471c->i8;
    }
    OutputDebugStringA("MonitorThread-Death\n");
    CloseHandle(g_584718);
    return 0;
}
