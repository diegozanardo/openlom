#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) E8 {
    int a;
    char lom_gap_0[4]; unsigned f;
};
struct S8 {
    short a;
    short b[3];
};
struct Sub {
    unsigned a(int, int) __asm__("__ZN1S1fEii$b37581ed");
    int b(int, int) __asm__("__ZN7T50963018core_helper_509630Eii");
};
struct Self : Entity {
    int core_helper_4a9d10(int n);
    int c(int) __asm__("__ZN3Map10tile_flagsEi");
};
#define FL (PF(this, E8 *, 0x64)[n].f)
int Self::core_helper_4a9d10(int n)
{
    if (n >= 0 && n < PF(this, int, 192)) {
        (PF(this, E8 *, 184)[n].f) = (PF(this, E8 *, 184)[n].f) & 0xffe3ffff;
        int k = c(n);
        Sub *s = (Sub *)((char *)this + (328));
        unsigned r = s->a(k, 0);
        unsigned *p = &(PF(this, E8 *, 184)[n].f);
        unsigned f = *p;
        if ((r & 1) != 0) {
            k = 0;
            *p = f | 0x80000;
            do {
                int q = s->b((int)PF(this, S8 *, 152)[n].a, k);
                unsigned w = s->a(q, 0);
                if ((w & 1) == 0) {
                    unsigned *pp = &(PF(this, E8 *, 184)[n].f);
                    *pp = *pp | (1 << (k + 0x18));
                }
                k = k + 1;
            } while (k < 8);
            unsigned g = (PF(this, E8 *, 184)[n].f);
            if ((g & 0xff000000) != 0)
                (PF(this, E8 *, 184)[n].f) = g | 0x40000;
        } else {
            *p = f | 0x40000;
        }
        (PF(this, E8 *, 184)[n].f) |= 0x100000;
        return 1;
    }
    return 0;
}
