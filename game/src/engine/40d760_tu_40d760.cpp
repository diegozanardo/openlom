#include "../../include/lom/unit.h"
struct G1CNode40d760 {
    char p00[0x40];
    char lom_gap_0[64]; G1CNode40d760 *next;
};
struct G1CFree40d760 {
    char p00[4];
    G1CNode40d760 *head;
    void tu_40d760(G1CNode40d760 *n);
};
void G1CFree40d760::tu_40d760(G1CNode40d760 *n)
{
    n->next = head;
    head = n;
}
