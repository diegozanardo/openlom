#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/game/items/artifacts.h"
int *__cdecl f427b80(int) __asm__("__Z19art_type_def_427b80i");
struct G1CPoolT { G1DNode *f42d440() __asm__("__ZN7G1DPool21art_alloc_node_42d440Ev"); };
G1DNode *G1DSelf::f428080(int type)
{
    f48 = -1;
    f24 |= 8;
    int *d = f427b80(type);
    if (d == 0)
        return 0;
    G1DNode *n = ((G1CPoolT *)&g_578818)->f42d440();
    if (n == 0)
        return 0;
    n->id = type;
    n->f4 = d[(5)];
    n->f8 = d[(6)];
    n->f10 = 0;
    n->fc = g_5788c0;
    g_5788c0++;
    f428170(n);
    return n;
}
