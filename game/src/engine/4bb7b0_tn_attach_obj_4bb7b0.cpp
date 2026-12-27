#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G8Oz {
    char p[0x40];
    G8Oz(void *h) __asm__("__ZN4G6SwC1EP4G6Ho");
    void f49c9d0(void *h) __asm__("__ZN4G6Sw7f49c9d0EP4G6Ho");
    void f49da80(int z) __asm__("__ZN4G6Sw7f49da80Ei");
    static void operator delete(void *p) __asm__("__Z9g7_49f130P5G7Imp");
char lom_gap_0[64]; };
struct G8Hr {
    void *f492850(int i) __asm__("__ZN8G6ImpArr7f492850Ei");
};
int G8Tn::f4bb7b0(int a, lom_iptr b, int c, int d)
{
    G2C(int, 5904) = c;
    G2C(int, 5908) = d;
    lom_cst(8, &((*(int *)((char *)this + (88)))),  (a));
    lom_cst(8, &((*(int *)((char *)this + (96)))),  (b));
    f4bb770();
    f4bb660();
    void *h = ((G8Hr *)&g_5a7b50)->f492850(G2C(int, 5896));
    if (h == 0)
        return (int)h;
    if (G2C(G8Oz *, 80) == 0)
        G2C(G8Oz *, 80) = new G8Oz(h);
    else
        G2C(G8Oz *, 80)->f49c9d0(h);
    G2C(G8Oz *, 80)->f49da80(0);
    return 1;
}
