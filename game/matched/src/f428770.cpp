#include "../../include/lom/unit.h"
struct Node { char p0[0xc]; int key; char p1[4]; Node *next; };
struct S { char p0[0x1c]; char lom_gap_0[20]; Node *head; char p1[4]; char lom_gap_1[4]; unsigned flags; char lom_gap_2[4]; char p2[0x48 - 0x28]; char lom_gap_3[8]; int cur; Node *f(int k) __asm__("__ZN1S1fEi$43292ff0"); };
Node *S::f(int k)
{
    Node *prev = 0;
    flags |= 8;
    cur = -1;
    for (Node *n = head; n; n = n->next) {
        if (n->key == k) {
            if (!prev) {
                head = n->next;
                return n;
            }
            prev->next = n->next;
            return n;
        }
        prev = n;
    }
    return 0;
}
