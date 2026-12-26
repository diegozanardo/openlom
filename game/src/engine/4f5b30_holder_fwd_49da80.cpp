#include "../../include/lom/unit.h"
struct Spr {
    int g(int a) __asm__("__ZN4G6Sw7f49da80Ei");
};
struct Holder {
    char pad[0x2c];
    char lom_gap_0[44]; Spr *spr;
    int f(int a) __asm__("__ZN6Holder1fEi$51f95caa");
};
int Holder::f(int a)
{
    if (spr == 0)
        return 0;
    return spr->g(a);
}
