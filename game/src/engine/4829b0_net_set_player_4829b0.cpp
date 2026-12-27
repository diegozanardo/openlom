#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsD : GameState {
    int net_set_player_4829b0(int *p);
};
int G5GsD::net_set_player_4829b0(int *p)
{
    *(int *)((char *)this + (166400)) = (LOM_UNSHIFTED("src/eng/4829b0_net_set_player_4829b0.cpp:8: []: object of unknown layout"), p[2]);
    int pl = (LOM_UNSHIFTED("src/eng/4829b0_net_set_player_4829b0.cpp:9: []: object of unknown layout"), p[1]);
    char *r = (pl >= 0 && pl < 16) ? (char *)this + ((lom_ix(pl * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256) : 0;
    if (r == 0) {
        ((G5Net *)&g_res)->f5047d0("p==NULL\r\n");
        return 0;
    }
    net_set_ready_482a20(pl, p[0], 1);
    return 1;
}
