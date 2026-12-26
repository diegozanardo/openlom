#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
struct G1DS4 {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    int art_has_type_4287c0(int v);
};
int G1DS4::art_has_type_4287c0(int v)
{
    for (G1DNode *n = ((G1DSelf *)this)->head; n; n = n->next) {
        int *d = (int *)h427b80(n->id);
        if (d != 0 && d[(4)] == v && *d == 0)
            return 1;
    }
    return 0;
}
