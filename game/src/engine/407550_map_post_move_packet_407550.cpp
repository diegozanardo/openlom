#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g5pktd.h"
#include "../../include/lom/types/c_g1apath.h"
#include "../../include/lom/types/army_unit.h"
struct G1AQr {
    int f489b70(void *) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
struct G1AG75 : GameState {
    int map_post_move_packet_407550(int id, int loc);
};
int G1AG75::map_post_move_packet_407550(int id, int loc)
{
    struct G1AL75 {
        int pt[2];
        char pad[0x48];
        G1APkt m;
    } L;
    G1APkt &m = L.m;
    Entity *e = g_state.find(id, 0);
    if (e == 0) return 0;
    int path = ((ArmyUnit *)e)->army_tu_413530(loc);
    if (path == -1) return 0;
    ((G5PktD *)&m)->pkt_init_kind_48cc70(0x44);
    m.w15 = id;
    m.w21 = path;
    L.pt[0] = e->location % map.lw;
    L.pt[1] = e->location / map.lw;
    ((G1APath *)m.body)->army_path_set_407480(L.pt, 1);
    m.w19 = 0xf;
    m.b25 = 0;
    return ((G1AQr *)&g_res)->f489b70(&m);
}
