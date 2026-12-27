#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5ae974[];
extern char g_583ff8[];
int __cdecl f53a090(char *buf, const char *fmt, ...);
struct G5Ar1 { void f4225a0(void *b, int c) __asm__("__ZN2Ar22army_enter_site_4225a0EPS_i"); };
int __stdcall army_reenter_487d50(int *p)
{
    void *a = g_state.find(*p, 0);
    void *b = ((EntityTable *)&g_5ae974)->get((LOM_UNSHIFTED("src/eng/487d50_army_reenter_487d50.cpp:11: []: object of unknown layout"), p[1]));
    if (a != 0 && b != 0) {
        ((G5Ar1 *)a)->f4225a0(b, 1);
        return 1;
    }
    f53a090(g_583ff8, "Error: Army #%d failed to re-enter building #%d", *p, (LOM_UNSHIFTED("src/eng/487d50_army_reenter_487d50.cpp:16: []: object of unknown layout"), p[1]));
    return 0;
}
