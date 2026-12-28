#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CArmyS::f427130(int i)
{
    if (i >= 0 && i < unit_count)
        return ((G1CSlotS *)&slots[i])->f52b110();
    return 0;
}
