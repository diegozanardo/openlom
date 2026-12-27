#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd18c[];
extern int g_573428;
extern int g_5834f8;
void f46f360(void) __asm__("__Z13sigs_shutdownv");
struct G5Sub2 { void f52b260() __asm__("__ZN5G12LC7f52b260Ev"); };
struct G5GsS : GameState { int net_reset_turn_4842b0(int *p); };
int G5GsS::net_reset_turn_4842b0(int *p)
{
    f46f360();
    *(int *)((char *)this + (32116)) = 0;
    *(int *)((char *)this + (32120)) = 0;
    *(int *)((char *)this + (32124)) = 0;
    *(int *)((char *)this + (32136)) = 0;
    g_5834f8 = 0;
    map.table.clear();
    ((G5Sub2 *)&g_5cd18c)->f52b260();
    if (g_rec_5a8078[g_5a7d8c].state != 1)
        g_res.scene_switch_5000f0(1);
    int same;
    if (g_5d1e84 != 0) {
        int a = g_5d1e84->f390;
        int b = g_5d1e84->f4b7dd0();
        same = a == b;
    } else {
        same = 1;
    }
    if (same) {
        g_573428 = *p;
        net_begin_turn_4843d0();
    }
    return 1;
}
