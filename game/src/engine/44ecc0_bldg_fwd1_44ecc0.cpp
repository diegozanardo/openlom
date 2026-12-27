#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct Fw {
    int f4f5c00(int *) __asm__("__ZN7Holder66vslot3EPi");
};
#else
int __stdcall f4f5c00(LOM_VPI);
#endif
struct Self {
    virtual void vp_();
};
struct City : Self {
    virtual int vslot3(int *a);
};
int City::vslot3(int *a)
{
#ifdef __LP64__
    return ((Fw *)this)->f4f5c00(a);
#else
    return f4f5c00(LOM_PARG(a));
#endif
}

__asm__(".weak_definition __ZTV4City");
