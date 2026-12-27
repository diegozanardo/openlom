#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct ItX;
struct PoolX {
    ItX *f492850(int id) __asm__("__ZN8G6ImpArr7f492850Ei");
};
extern PoolX g_5a7b50;
struct Obj40 {
    char b[0x3c];
    Obj40(ItX *item) __asm__("__ZN4G6SwC1EP4G6Ho");
    ~Obj40(); virtual void scalar_dtor_slot(unsigned);
    void f49c9d0(ItX *item) __asm__("__ZN4G6Sw7f49c9d0EP4G6Ho");
    static void *operator new(__SIZE_TYPE__ n) __asm__("__Z16imp_alloc_49f120v");
    static void operator delete(void *p) __asm__("__Z9g7_49f130P5G7Imp");
char lom_gap_0[60]; };
struct A411a90 : Entity {
    int army_tu_411a90(int id);
};
int A411a90::army_tu_411a90(int id)
{
    ItX *it = g_5a7b50.f492850(id);
    Obj40 *p = EF(Obj40 *, 2336);
    if (LOM_P2U(it) <= 0) {
        if (p) {
            lom_delete(p);
            EF(Obj40 *, 2336) = 0;
        }
        return 0;
    }
    if (!p)
        EF(Obj40 *, 2336) = new Obj40(it);
    else
        p->f49c9d0(it);
    return 1;
}
