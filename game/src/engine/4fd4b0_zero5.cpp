#include "../../include/lom/unit.h"
extern "C" void *memset(void *, int, unsigned) __asm__("_lom_crt_memset");
struct Holder6 {
    ~Holder6(); virtual void scalar_dtor_slot(unsigned);
    virtual int vslot16(int *p);
};
int Holder6::vslot16(int *p)
{
    memset(p, 0, 20);
    return 0;
}
