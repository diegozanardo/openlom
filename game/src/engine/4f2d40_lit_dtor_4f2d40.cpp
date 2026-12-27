#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D1CdObj {
    void f4f5900(int) __asm__("__ZN5G10Rl14obj_rel_4f5900Ei");
};
struct D1CdA {
    virtual void va();
    ~D1CdA() {}
};
struct D1CdB {
    char p[0x64];
    char lom_gap_0[28]; D1CdObj *f6c;
    virtual void vb();
};
struct D1Cd : D1CdA, D1CdB {
    ~D1Cd();
    virtual void va();
    virtual void vb();
};
D1Cd::~D1Cd()
{
    if (f6c != 0) {
        f6c->f4f5900(0);
        f6c = 0;
    }
}
