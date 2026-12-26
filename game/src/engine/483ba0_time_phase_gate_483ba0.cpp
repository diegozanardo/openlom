#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
struct G5GsF : GameState {
    int time_phase_gate_483ba0(int a);
};
int G5GsF::time_phase_gate_483ba0(int a)
{
    if (g_rec_5a8078[g_5a7d8c].state == 3)
        return 0;
    time_set_view(a);
    g_res.scene_switch_5000f0(a);
    return 1;
}
