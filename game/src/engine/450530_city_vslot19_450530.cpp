#include "../../include/lom/unit.h"
struct Sub {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
};
struct T450530 {
    virtual void vp_();
    char p[0x40];
    char lom_gap_0[64]; Sub *sub;
};
struct City : T450530 {
    virtual int vslot19();
};
int City::vslot19()
{
    if (sub != 0)
        sub->v19();
    return 1;
}

__asm__(".weak_definition __ZTV4City");
