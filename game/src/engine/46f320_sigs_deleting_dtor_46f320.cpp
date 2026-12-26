#include "../../include/lom/unit.h"
#include "../frozen/02f398e8120d2871.h"
 
 
 
 
extern char g_54d838[];
struct G4sdDtor { char c[0x394]; void d(); };
void __fastcall g4ds_f4b6870(void *self) __asm__("__ZN4G7NiD1Ev");

void G4sdDtor::d()
{
    *(void **)this = (void *)g_54d838;
    g4ds_f4b6870(this);
}

void *G4dsSigs::del_dtor(int flags)
{
    ((G4sdDtor *)this)->d();
    if ((flags & 1) != 0 && this != 0)
        operator delete(this);
    return this;
}
