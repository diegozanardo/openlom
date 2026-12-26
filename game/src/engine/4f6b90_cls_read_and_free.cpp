#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct Cls {
    ~Cls(); virtual void scalar_dtor_slot(unsigned);
    int read(void *fp) __asm__("__ZN8PathMark4readEPv");
};
struct Holder6 : Cls {
    virtual int vslot10(lom_iptr fp);
};
int Holder6::vslot10(lom_iptr fp)
{
    read((void *)fp);
    if (this != 0)
        lom_delete(this);
    return 1;
}

__asm__(".weak_definition __ZTV7Holder6");
