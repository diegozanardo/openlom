#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct B4f6790 {
    int a, b, c;
    float x, y;
    int z;
    int tail[5];
};
struct A4f6790 {
    int a, b;
};
void Holder6::vslot7()
{
    if (lom_cld(8, (int *)&(spr)) != 0) {
        A4f6790 a;
        B4f6790 b;
        int c1 = loc1c;
        int rem = c1 % get_map()->lw;
        int c2 = loc1c;
        int quot = c2 / get_map()->lw;
        g(&a);
        get_map()->fn_4a6600_2((float *)&b, rem, quot);
        lom_cst(8, &(f0c),  ((int)(a.a + b.x)));
        lom_cst(8, &(f10),  ((int)(a.b + b.y)));
        lom_cst(8, &(f08),  (b.z));
    }
}

__asm__(".weak_definition __ZTV7Holder6");
