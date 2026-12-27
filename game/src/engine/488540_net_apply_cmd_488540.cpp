#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
struct G5UnS4 { void f4d09a0(unsigned a, int *b, int c) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi"); };
extern G5UnS4 *g_5a7b78;
struct G5GsAJ : GameState { int net_apply_cmd_488540(); };
int G5GsAJ::net_apply_cmd_488540()
{
    if (*(int *)((char *)this + (29356)) == 0) {
        int pl = *(int *)((char *)this + (2560));
        *(int *)((char *)this + (29356)) = 1;
        char *p = (pl >= 0 && pl < 16) ? (char *)this + ( 32256 ) + pl * LOM_PLSTRIDE : 0;
        if (p != 0) {
            int v = *(int *)(p + (5924));
            int w;
            if (g_5d1e84 != 0)
                w = g_5d1e84->f4b7dd0();
            else
                w = 1;
            if (v == w && *((char *)this + (29376)) != 0) {
                g_5a7b78->f4d09a0(*(unsigned *)((char *)this + (29376)), *(int **)((char *)this + (29384)), 0);
                return 1;
            }
        }
    }
    return 0;
}
