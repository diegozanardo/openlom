#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct Node {
    int a, b;
#ifdef __LP64__
    lom_iptr v;
#else
    int v;
#endif
    int c, x;
    Node *next;
};
struct L {
    Node *head;
    lom_iptr army_helper_find_link(lom_iptr a, lom_iptr b, int c);
};
lom_iptr L::army_helper_find_link(lom_iptr a, lom_iptr b, int c)
{
    for (Node *n = head; n != 0; n = n->next) {
        if (n->a == (int)a && n->b == (int)b && n->c == c)
            return n->v;
    }
    return 0;
}
