#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/direct.h"
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void *, int);
extern void *g_584d54;
extern char g_573520[];
int dbg_hide_4ff890()
{
    OutputDebugStringA(g_573520);
    if (g_584d54 != 0)
        ShowWindow(g_584d54, 6);
    return 0;
}
