#include "../../include/lom/unit.h"
struct Link {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct Bldg {
    virtual void vp_();
    char p[0x44];
    char lom_gap_0[68]; Link *link;
};
struct BldgC : Bldg {
    virtual int vslot19();
};
int BldgC::vslot19()
{
    if (link != 0)
        return link->v19();
    return 1;
}

__asm__(".weak_definition __ZTV5BldgC");
