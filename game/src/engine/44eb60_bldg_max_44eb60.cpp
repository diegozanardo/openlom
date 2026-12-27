#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14();
};
struct Self {
    virtual void vp_();
};
struct City : Self {
    virtual int vslot14();
};
int City::vslot14()
{
    if (!PF(this, V *, 136))
        return 0;
    int a = PF(this, int, 1536);
    if (PF(this, V *, 136)->v14() < a)
        return a;
    return PF(this, V *, 136)->v14();
}

__asm__(".weak_definition __ZTV4City");
