#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct __attribute__((aligned(8))) G1BTab {
    int f0; char lom_gap_0[4]; int  f4;
    void f4d61b0(int *p) __asm__("__ZN9PairTable4initEPK9PairEntry");
};
extern G1BTab g_578080;
extern int g_578158;
void G1BListA::f40b5e0()
{
    g_578080.f4d61b0(&g_578158);
    G1BNodeA *n = head;
    while (n != 0) {
        G1BNodeA *c = n;
        n = c->next;
        f40b5d0(c);
    }
    head = 0;
}
