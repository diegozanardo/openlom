#include "../../include/lom/unit.h"
void *__stdcall g11_51b870(int) __asm__("__Z11call_51b870i");
struct G11W {
    int f51ca60(void *, int) __asm__("__ZN4G11Z10sum_51ca60EP4G11Yi");
    int set_by_51c9e0(int a, int b);
};
int G11W::set_by_51c9e0(int a, int b)
{
    void *r = g11_51b870(a);
    if (r == 0)
        return 0;
    return f51ca60(r, b);
}
