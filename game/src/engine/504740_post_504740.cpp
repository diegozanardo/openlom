#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G10Qs { void f5305b0(unsigned v) __asm__("__ZN5D5Sel17sel_assign_5305b0Ei"); };
struct __attribute__((aligned(8))) G10Pv {
    char p[0x232a4];
    char lom_gap_0[1428]; int cur;
    int post_504740(unsigned short v);
};
int G10Pv::post_504740(unsigned short v)
{
#ifdef __LP64__
    { volatile unsigned short vv = v; v = vv; }
#endif
    char *s = (char *)this + (cur << 10);
    if (*(int *)(s + (146212)) == 3) {
        int x = v;
        if ((x >= 1000 && x <= 1009) || (x >= 2000 && x <= 2009) || (x >= 3000 && x <= 3009) || (x >= 4000 && x <= 4009)) {
            ((G10Qs *)(s + (145468)))->f5305b0(x);
            return 1;
        }
    }
    return 0;
}
