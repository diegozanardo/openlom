#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Node {
    char p[0x10];
    unsigned f10;
    Node *f14;
};
struct ArmyN {
    char p[0x1c];
    char lom_gap_0[20]; Node *head;
    int army_helper_428810(int bit);
};
int ArmyN::army_helper_428810(int bit)
{
    Node *x = head;
    unsigned m = 1;
    int n = 0;
    m <<= bit + 8;
    for (; x != 0; x = x->f14)
        if (x->f10 & m)
            n++;
    return n;
}
