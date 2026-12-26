#include "../../include/lom/unit.h"
#ifdef __LP64__
struct ArmyC {
    virtual void vslot11();
    void h411ba0(int) __asm__("__ZN5ArmyX14army_tu_411ba0Ei");
};
void ArmyC::vslot11()
{
    h411ba0(-1);
}
#else
void __stdcall h411ba0(int);
struct ArmyC {
    virtual void vslot11();
};
void ArmyC::vslot11()
{
    h411ba0(-1);
}
#endif

__asm__(".weak_definition __ZTV5ArmyC");
