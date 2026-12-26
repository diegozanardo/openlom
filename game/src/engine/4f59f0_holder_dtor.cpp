#include "../../include/lom/unit.h"
struct Spr {
    ~Spr(); virtual void scalar_dtor_slot(unsigned);
};
struct Holder6 {
    char pad[0x28];
    char lom_gap_0[40]; Spr *spr;
    Holder6();
    ~Holder6(); virtual void scalar_dtor_slot(unsigned);
};
extern "C" void lom_sdtor_Holder6(void *, unsigned) __asm__("__ZN7T4f59c09fn_4f59c0Ej");
void Holder6::scalar_dtor_slot(unsigned lom_fl) { lom_sdtor_Holder6(this, lom_fl); }
Holder6::~Holder6()
{
    if (spr != 0)
        lom_delete(spr);
}

__asm__(".weak_definition __ZTV7Holder6");
