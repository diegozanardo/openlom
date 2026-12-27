#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
#include "../../include/lom/types/c_T49dbe0.h"
#include "../../include/lom/types/c_T4b0990.h"
#include "../../include/lom/types/c_Self42dc60.h"
struct Q : T4b0990 {
};
struct __attribute__((aligned(8))) R : T49dbe0 {
    int pad[0xf];
    char lom_gap_0[60]; int f3c;
};
struct S : Self42dc60 {
};
struct T {
    void a(int);
};
struct Self {
    virtual void vp_();
    void c(int) __asm__("__ZN4Cls47vslot13Ei");
};
struct ArmyC : Self {
    virtual void vslot13(int a);
};
void ArmyC::vslot13(int a)
{
    c(a);
    ((Q *)&PF(this, char, 2224))->cls7_helper_4b0990(a);
    ((S *)&PF(this, char, 2248))->cls7_helper_42dc60(a);
    R *r = PF(this, R *, 2320);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
    r = PF(this, R *, 2336);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
}

__asm__(".weak_definition __ZTV5ArmyC");
