#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,160,172,176};
static const int lom_cs0[] = {0,4,8,12,16};
#include "../../include/lom/game/net/turn_sync.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
int __cdecl f53a090(char *buf, const char *fmt, ...);
extern const char g_55d3c4[], g_55d39c[];
int G8N::f4b7c80(const char *s)
{
    char buf[200];
    f53a090(buf, g_55d3c4, s, G2C(int, 892));
    OutputDebugStringA(buf);
    strncpy((char *)this + G2C(int, 892) * 0x1f + ( 736 ), s, 0x1d);
    (*(char *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 5, 0 + lom_ix(((*(int *)((char *)this + (892))) * 0x1f + 0x2ed))) - 0))) = 0;
    G2C(int, 892) = G2C(int, 892) + 1;
    f53a090(buf, g_55d39c, s, G2C(int, 892));
    OutputDebugStringA(buf);
    return G2C(int, 892) < 5;
}
