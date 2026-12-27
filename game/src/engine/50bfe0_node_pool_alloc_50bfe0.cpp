#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/node_view.h"
struct __attribute__((aligned(8))) G11PNode {
    int w[LOM_SZ(6, 8)];
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
    G11PNode() __asm__("__lom_thisret___ZN5G11S711set7_509f40Ev");
char lom_gap_0[16]; };
#ifdef __LP64__
static_assert(sizeof(G11PNode) == sizeof(V50bfe0), "node size");
#endif
struct G11PPool {
    G11PNode *freeList;
    G11PNode *node_pool_alloc_50bfe0();
};
G11PNode *G11PPool::node_pool_alloc_50bfe0()
{
    G11PNode *n = freeList;
    if (n == 0)
        return new G11PNode;
#ifdef __LP64__
    LOM_IWSELF(V50bfe0, self, n);
    freeList = (G11PNode *)lom_cwat<(8)>((char *)lom_civ(self) + (40), (8));
    lom_cwat<(8)>((char *)lom_civ(self) + (40), (8)) = 0;
#else
    freeList = (G11PNode *)n->w[5];
    n->w[5] = 0;
#endif
    return n;
}
