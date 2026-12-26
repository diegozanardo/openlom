#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
struct G1DS20 {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    G1DNode *art_find_by_id_42aec0(int id);
};
G1DNode *G1DS20::art_find_by_id_42aec0(int id)
{
    G1DNode *n = ((G1DSelf *)this)->head;
    G1DNode *c;
    do {
        c = n;
        if (c == 0)
            return 0;
        n = c->next;
    } while (c->id != id);
    return c;
}
