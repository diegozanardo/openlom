#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5792fc;
struct G2dMod {
    int p[9];
    G2dMod *next;
    G2dMod()
    {
        next = 0;
        g_5792fc += 0x28;
    }
    void mod_node_release_453a50();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
};
struct G2dModPool {
    G2dMod *head;
    G2dMod *mod_pool_alloc_453a60();
};
void G2dMod::mod_node_release_453a50() { g_5792fc -= 0x28; }
G2dMod *G2dModPool::mod_pool_alloc_453a60()
{
    G2dMod *n = head;
    if (n == 0)
        return new G2dMod;
    head = n->next;
    n->next = 0;
    return n;
}
