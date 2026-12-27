#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8N::f4b9550(int v)
{
    int i = 0;
    int *q = (int *)((LOM_UNSHIFTED("src/eng/4b9550_net_find_slot_by_id_4b9550.cpp:5: +: object of unknown layout"), (char *)this + 0xc));
    for (; i < 4; i++, q = (int *)((LOM_UNSHIFTED("src/eng/4b9550_net_find_slot_by_id_4b9550.cpp:6: +: object of unknown layout"), (char *)q + 0x25)))
        if (v == *q)
            return i + 1;
    return 0;
}
