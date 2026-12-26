#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
struct G5GsAR : GameState { int get_slot_489710(int i); };
int G5GsAR::get_slot_489710(int i)
{
    if (i >= 0 && i < 0x32)
        return slots[i];
    return -1;
}
