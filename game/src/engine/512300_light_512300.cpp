#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern char g_587954[];
#endif
struct G11Sb {
    int f495370(lom_iptr) __asm__("__ZN4D4Pl18pl_load_pal_495370EPKc");
};
struct G11Lg {
    char pad[0x284];
    G11Sb sub;
    int f4bfd30(int) __asm__("__ZN4G8Tn7f4bfd30Ei");
    int f512240(lom_iptr) __asm__("__ZN5G11Lt17load_light_512240El");
    int f5119b0() __asm__("__ZN5E4Pal7f5119b0Ev");
    int f5122a0(int) __asm__("__ZN5G11Ls17save_light_5122a0EPKc");
    int light_512300(lom_iptr a, int b);
};
int G11Lg::light_512300(lom_iptr a, int b)
{
#ifdef __LP64__
    int r = ((G11Sb *)&g_587954)->f495370(a);
#else
    int r = sub.f495370(a);
#endif
    if (!r)
        return r;
    int h = f4bfd30((int)a);
    r = f512240(h);
    if (!r) {
        r = f5119b0();
        f5122a0(h);
    }
    return r;
}
