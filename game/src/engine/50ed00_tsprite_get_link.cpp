#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct E {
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
    virtual void v14();
    virtual E *get_link();
};
struct T {
    virtual void vp_();
    char p00[0x54];
    char lom_gap_0[84]; E *sub;
    int alt;
};
struct Cls50 : T {
    virtual int vslot15();
};
int Cls50::vslot15()
{
    if (sub == 0)
        return alt;
    return LOM_LINKINT(sub->get_link());
}

__asm__(".weak_definition __ZTV5Cls50");
