#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
 
struct G4sdDtor2 { char c[0x3cc]; void d(); };
void __fastcall g4ds_f46fb60(void *self) __asm__("__ZN9G4dsSigs2D1Ev");

void G4sdDtor2::d()
{
    g4ds_f46fb60(this);
}

void *G4dsSigs2::del_dtor2(int flags)
{
    ((G4sdDtor2 *)this)->d();
    if ((flags & 1) != 0 && this != 0)
        operator delete(this);
    return this;
}
