#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
struct __attribute__((aligned(8))) G8Pl2 { char p[0x100]; char lom_gap_0[16]; int n; };
extern int g_584440[];
struct G8Gm2 {
    char p[0x4b2c];
    G8Pl2 *pl;
    void f4b6fc0(int) __asm__("__ZN4G8M316net_player_leaveEi");
    void time_flush_pending_4b6f70();
};
void G8Gm2::time_flush_pending_4b6f70()
{
    int i = 1;
    int *q = &g_584440[1];
    for (;;) {
        int n;
        if (pl == 0 || (n = pl->n) < 1)
            n = 1;
        if (i > n)
            break;
        if (q[-1] == 1) {
            f4b6fc0(i);
            q[-1] = 0;
        }
        i++;
        q++;
    }
}
