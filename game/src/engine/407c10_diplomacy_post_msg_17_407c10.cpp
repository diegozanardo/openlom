#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
#include "../../include/lom/types/c_g5pktd.h"
struct G1BRes {
    void f489b70(void *) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
void __stdcall diplomacy_post_msg_17_407c10(int a)
{
    char b[0x108];
    if (g_state.find(a, 0) == 0)
        return;
    ((G5PktD *)b)->pkt_init_kind_48cc70(0x44);
    *(int *)(b + 0x15) = a;
    *(int *)(b + 0x19) = 0x17;
    b[0x25] = 0;
    ((G1BRes *)&g_584ae8)->f489b70(b);
}
