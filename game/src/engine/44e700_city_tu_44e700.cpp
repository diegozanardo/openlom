#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned) __asm__("_lom_crt_memcpy");
#pragma intrinsic(memset, memcpy)
inline BldgC &BldgC::operator=(const BldgC &o)
{
    memcpy(this, &o, (136));
    spr = 0;
    lom_cst(8, &(f44),  (lom_cld(8, &(o.f44))));
    o48 = o.o48;
    memcpy(&f4c, &o.f4c, (136));
    f90 = o.f90;
    return *this;
}
void City::init()
{
    BldgC tmp;
    lom_cst(8, &(f4),  (3));
    memset(name, 0, 0x1f);
    c66 = 1;
    f68 = -1;
    for (int i = 0; i < 9; i++) {
        tmp = BldgC(f68, f74, f80, i, 0, -1, -1, -1);
        memcpy(&slots[i], &tmp.f4c, (136));
    }
    o44 = 0;
    f6c = 0;
    f70 = 0x32;
    f78 = 0x64;
    f7c = 0x64;
    f340 = 4;
    f344 = 0xc8;
}
