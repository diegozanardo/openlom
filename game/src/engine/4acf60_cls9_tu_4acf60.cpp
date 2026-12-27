#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_classes.h"
extern int g_583a00;
extern "C" void lom_sdtor_Cls9(void *, unsigned) __asm__("__ZN7T4b020016cls9_dtor_4b0200Ej");
void Cls9::scalar_dtor_slot(unsigned lom_fl) { lom_sdtor_Cls9(this, lom_fl); }
Cls9::~Cls9()
{
    g_583a00 -= 0x148;
    lom_delete(oe4);
    lom_delete(oe8);
}

__asm__(".weak_definition __ZTV4Cls9");
