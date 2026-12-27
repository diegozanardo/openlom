#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
#include "../../include/lom/types/c_g4cuicall.h"
extern char g_5735f8[];
extern char g_5735d8[];
extern char g_5735bc[];
struct G10Nk { G10Nk *next; };
struct G10Kw { int f48e9a0(G10Nk *prev) __asm__("__ZN5G5Win7f48e9a0El"); };
struct G10Kp {
    char p[0x25318];
    char lom_gap_0[1440]; G10Nk *head;
    G4CUiCall q;
    G10Kw *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    int add_4ffcf0(unsigned id);
};
int G10Kp::add_4ffcf0(unsigned id)
{
    char buf[100];
    G10Kw *w = f5005f0(id);
    if (w == 0) {
        sprintf(buf, g_5735f8, id);
        OutputDebugStringA(buf);
        return 0;
    }
    G10Nk *prev = head;
    G10Nk *n = head;
    for (; n; n = n->next) {
        if (n == (G10Nk *)w) {
            sprintf(buf, g_5735bc, id);
            OutputDebugStringA(buf);
            return 0;
        }
    }
    head = (G10Nk *)w;
    if (w->f48e9a0(prev) == 0) {
        sprintf(buf, g_5735d8);
        OutputDebugStringA(buf);
        head = prev;
        return 0;
    }
    q.f473930();
    return 1;
}
