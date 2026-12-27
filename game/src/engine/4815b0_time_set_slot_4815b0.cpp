#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5Gs4 : GameState { void time_set_slot_4815b0(int i, int v); };
void G5Gs4::time_set_slot_4815b0(int i, int v)
{
    if (i >= 0 && i < 9) {
        *(int *)((char *)this + ((lom_ix((i + 0x2eaa) * 12) - 143352) / 12 * 12 + 144208)) = (LOM_UNSHIFTED("src/eng/4815b0_time_set_slot_4815b0.cpp:7: st: integer of unknown width: some slots here are pointers"), v);
        if (*(int *)((char *)this + *(int *)((char *)this + (145464)) * 0x400 + (146212)) == i) {
            *(int *)((char *)this + (184544)) = v;
            ((Map *)lom_gv_5ae958)->fn_4a90b0(g_5a7d90[g_5a7d8c].f0);
        }
    }
}
