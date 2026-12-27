#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int f48c550(void) __asm__("__Z22net_can_advance_48c550v");
int f48c340(void) __asm__("__Z22net_has_payload_48c340v");
void f48c5e0(void) __asm__("__Z19net_next_msg_48c5e0v");
int __cdecl f4b6ef0(const char *fmt, unsigned v) __asm__("__Z26time_wait_turn_wrap_4b6ef0PKci");
extern int g_55b574;
extern int g_55b578;
extern const char g_55d35c[];
void time_pulsed_check_4b6e80(int a)
{
    if (f48c550() != 0) {
        int t = g_55b578;
        if (t < 5)
            t = 5;
        int h = g_583560;
        int s = g_55b574;
        int d = a - t;
        if (f48c340() != 0) {
            f48c5e0();
            return;
        }
        if (a != 0 && s < 0 && h < d)
            f4b6ef0(g_55d35c, d);
    }
}
