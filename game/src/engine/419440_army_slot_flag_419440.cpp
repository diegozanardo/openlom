#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct ArmyS : ArmyA {
    int army_slot_flag_419440();
};
int ArmyS::army_slot_flag_419440()
{
    return slots[cur].w[(16)] & 2;
}
