#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DS13 {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    G1DNode *art_find_slot2_428c40();
};
G1DNode *G1DS13::art_find_slot2_428c40()
{
    for (G1DNode *n = ((G1DSelf *)this)->head; n; n = n->next)
        if ((n->f10 & 3) == 2)
            return n;
    return 0;
}
