#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g5pktd.h"
#include "../../include/lom/types/c_g1bt.h"
struct G1AQr5 {
    int f489b70(void *) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
int __cdecl f40ae20(int) __asm__("__Z23combat_cmd_class_40ae20i");
struct G1AGs5 : GameState {
    int army_post_command_4052d0(int id, int cmd, int arg, int loc, char flag);
};
int G1AGs5::army_post_command_4052d0(int id, int cmd, int arg, int loc, char flag)
{
    if (cmd == 0x11) {
        Entity *e = g_state.find(id, 0);
        if (e == 0 || ((G1BT *)e)->combat_unit_blocked_flags_407d50() != 0)
            return 0;
        loc = map.army_nearest_loc_4072f0(e);
        if (loc == -1)
            return 0;
    }
    int k = f40ae20(cmd);
    if (k >= 0) {
        Entity *u = g_state.find(id, 0);
        switch (k) {
        case 0:
            PF(u, char, 376) = (char)cmd;
            PF(u, char, 377) = flag;
            PF(u, short, 378) = (short)arg;
            return 1;
        case 1:
            PF(u, char, 376) = (char)cmd;
            PF(u, short, 378) = (short)loc;
            PF(u, char, 377) = flag;
            return 1;
        default:
            PF(u, char, 376) = (char)cmd;
            PF(u, short, 378) = (short)0xffff;
            PF(u, char, 377) = flag;
            return 1;
        }
    }
    G1APkt m;
    ((G5PktD *)&m)->pkt_init_kind_48cc70(0x44);
    m.w15 = id;
    m.w1d = arg;
    m.w21 = loc;
    m.w19 = cmd;
    m.b25 = flag;
    return ((G1AQr5 *)&g_res)->f489b70(&m);
}
