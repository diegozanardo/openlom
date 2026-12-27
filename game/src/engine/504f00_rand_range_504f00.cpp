#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_573428;
extern int g_57342c;
extern int g_573430;
extern int g_573434;
extern int g_573438;
extern "C" int __cdecl g10_rand504f00(int lo, int hi)
{
    int s = g_573428;
    int d = g_573434;
    int v = s % d * g_57342c - s / d * g_573438;
    int w = v >= 0 ? v : g_573430 + v;
    g_573428 = w;
    int n = hi - lo + 1;
    if (n <= 1)
        return lo;
    return (unsigned)w % (unsigned)n + lo;
}
