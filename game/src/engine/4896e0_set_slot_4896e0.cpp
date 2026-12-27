#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsAQ : GameState { int set_slot_4896e0(int v, int i); };
int G5GsAQ::set_slot_4896e0(int v, int i)
{
    if (i >= 0 && i < 0x32) {
        slots[i] = v;
        return 1;
    }
    return 0;
}
