#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern void *g_584ac8;
extern unsigned g_584acc;
extern int g_584ad0;
extern char g_5732a8[];
extern char g_573258[];
void f4f58d0() __asm__("__Z13free_g_4f58d0v");
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
struct G10Wh2 {
    int p0;
    unsigned short w;
    unsigned short h;
};
struct G10Bf2 {
#ifdef __LP64__
    char p[0x10];
#else
    char p[8];
#endif
    G10Wh2 *k8;
    int buf_4f5840();
};
int G10Bf2::buf_4f5840()
{
    g_584ad0++;
    unsigned n = k8->w * k8->h;
    if (g_584acc >= n)
        return g_584ac8 != 0;
    f4f58d0();
    g_584ac8 = eng_dbg_alloc(n, g_573258, 0x3fa, 0);
    if (g_584ac8 == 0) {
        OutputDebugStringA(g_5732a8);
        g_584acc = 0;
    } else
        g_584acc = n;
    return g_584ac8 != 0;
}
