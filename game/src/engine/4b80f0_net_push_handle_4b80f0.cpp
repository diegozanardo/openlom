#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4};
static const int lom_cs0[] = {0,4};
#include "../../include/lom/game/net/turn_sync.h"
int G8N::f4b80f0(int v)
{
    if (G2C(int, 12) >= 4)
        return 0;
    (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 2, 0 + lom_ix(((*(int *)((char *)this + (12))) * 4 + 0x124))) - 0))) = (LOM_UNSHIFTED("src/eng/4b80f0_net_push_handle_4b80f0.cpp:6: st: integer of unknown width: some slots here are pointers"), v);
    G2C(int, 12) = G2C(int, 12) + 1;
    return 1;
}
