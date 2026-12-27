#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/save_load.h"
#include "../../include/lom/types/c_g7lv.h"
#include "../../include/lom/direct.h"
extern int g_5d1f24;
extern char g_583ff8[];
extern const char g_55b230[];
extern void *g_584d54;
struct E2Net {
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
};
extern E2Net *g_5d1e84;
int __cdecl f48c420(unsigned n) __asm__("__Z19net_has_from_48c420j");
struct E2Gs482020 : GameState {
    void time_left_banner_482020();
    void f480060(int p) __asm__("__lom_abi_be04570807");
};
void E2Gs482020::time_left_banner_482020()
{
    char *b = (char *)this;
    int dt = timeGetTime() - *(int *)(b + ( 32236 ));
    if (dt != 0) {
        *(int *)(b + (32236)) += dt;
        if (*(int *)(b + (32244)) != 0 || g_5d1f24 != 0)
            *(int *)(b + (32240)) += dt;
    }
    int d = ((G7Lv *)(b + (2116)))->f4b1d40();
    int el = *(int *)(b + (32240)) - *(int *)(b + (32236));
    unsigned secs = (unsigned)(d + el) / 1000;
    if (secs == 0) {
        int pi = *(int *)(b + (166400));
        char *pl = (pi < 0 || pi >= 16) ? 0 : b + (32256) + ((lom_ix(pi * 0x1d84) - 0) / 7556 * 8384 + 0);
        int want = *(int *)(pl + (5924));
        int host = g_5d1e84 ? g_5d1e84->f4b7dd0() : 1;
        if (want == host && f48c420(0x18) == 0) {
            g_res.run_4ffed0();
            f480060(*(int *)(b + (166400)));
        }
    }
    if (secs <= 0x1e && g_5a7d90[g_5a7d8c].f0 == *(int *)(b + (166400))) {
        void *dc = GetDC(g_584d54);
        E2Rc r;
        r.left = 0x32;
        r.right = 300;
        r.top = 0x1e;
        r.bottom = 0x50;
        f53a090(g_583ff8, g_55b230, secs);
        DrawTextA(dc, g_583ff8, strlen(g_583ff8), &r, 0);
    }
}
