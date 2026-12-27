#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Q::f527920(int *p)
{
    G12Army *a = f485080(p[0], 0x2f);
    if (a != 0 && (LOM_UNSHIFTED("src/eng/527920_q_resync_slot_527920.cpp:5: []: object of unknown layout"), p[1]) >= 0 && (LOM_UNSHIFTED("src/eng/527920_q_resync_slot_527920.cpp:5: []: object of unknown layout"), p[1]) < a->count)
        return ((G12Sl *)&a->slots[(LOM_UNSHIFTED("src/eng/527920_q_resync_slot_527920.cpp:6: []: object of unknown layout"), p[1])])->f5277e0();
    return 0;
}
