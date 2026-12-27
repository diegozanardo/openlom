#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DTab2 {
    char p[0x4848];
    char lom_gap_0[11152]; G1DTab t;
#ifdef __LP64__
    G1DNode *art_find_in_table_4298a0(int key, int *out, int *aux);
#else
    void art_find_in_table_4298a0(int key, int *out, int *aux);
#endif
};
#ifdef __LP64__
G1DNode *G1DTab2::art_find_in_table_4298a0(int key, int *out, int *aux)
{
    return t.f4298c0(key, out, aux);
}
#else
void G1DTab2::art_find_in_table_4298a0(int key, int *out, int *aux)
{
    t.f4298c0(key, out, aux);
}
#endif
