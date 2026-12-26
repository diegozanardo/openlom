#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
void G6Obj::f4903e0()
{
#ifdef __LP64__
    G6P8 t;
    t.a = ( lom_cld ( 8 , & LOM_WTAG(this, 4)) ) ;
    t.b = (int *)LOM_WVAL(this, 4);
#else
    G6P8 t = *(G6P8 *)((char *)this + 0x2c);
#endif
    if ((char)t.a == 6 && (t.a & 0x100) == 0)
        ((G6UnitU *)g5_unit)->f4d09a0(t, 0);
}
