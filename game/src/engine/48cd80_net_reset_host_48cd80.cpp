#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern int g_583574;
extern unsigned g_55b574, g_583540[];
void f48cdf0(void) __asm__("__Z22net_reset_stats_48cdf0v");
void net_reset_host_48cd80(void)
{
    g_583574 = 1;
    g_583560 = 0;
    g_583540[0] = 0;
    g_583540[1] = 0;
    g_583540[2] = 0;
    g_55b574 = 0xffffffff;
    f48cdf0();
}
