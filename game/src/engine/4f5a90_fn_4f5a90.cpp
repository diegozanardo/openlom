#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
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
struct Q4f5a90 {
    int fn_4f5a90(int id);
};
int Q4f5a90::fn_4f5a90(int id)
{
    ItX *it = g_5a7b50.f492850(id);
    if (!it)
        return 0;
    Obj40 *p = EF(Obj40 *, 88);
    if (!p)
        EF(Obj40 *, 88) = new Obj40(it);
    else
        p->f49c9d0(it);
    return 1;
}
