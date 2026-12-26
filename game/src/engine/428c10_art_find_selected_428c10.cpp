#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
struct G1DS12 {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    G1DNode *art_find_selected_428c10();
};
G1DNode *G1DS12::art_find_selected_428c10()
{
    for (G1DNode *n = ((G1DSelf *)this)->head; n; n = n->next) {
        if (n->f10 & 1)
            return n;
        if ((n->f10 & 4) == 4)
            return n;
    }
    return 0;
}
