#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsAR : GameState { int get_slot_489710(int i); };
int G5GsAR::get_slot_489710(int i)
{
    if (i >= 0 && i < 0x32)
        return slots[i];
    return -1;
}
