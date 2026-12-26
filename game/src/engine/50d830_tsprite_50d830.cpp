#include "../../include/lom/unit.h"
struct P50d830 {
    int a, b, c;
};
struct T50d830 {
    void g(int, int, int) __asm__("__ZN4GS5015cls50_tu_50d850Eiii");
    void tsprite_50d830(P50d830 *p);
};
void T50d830::tsprite_50d830(P50d830 *p)
{
    g(p->a, p->b, p->c);
}
