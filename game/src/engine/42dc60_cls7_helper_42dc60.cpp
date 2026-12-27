#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_T49dbe0.h"
struct __attribute__((aligned(8))) R : T49dbe0 {
    int pad[0xf];
    char lom_gap_0[60]; int f3c;
};
struct Self {
    void cls7_helper_42dc60(int a);
};
void Self::cls7_helper_42dc60(int a)
{
    R *r;
    r = PF(this, R *, 32);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
    r = PF(this, R *, 40);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
    r = PF(this, R *, 48);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
    r = PF(this, R *, 56);
    if (r && r->f3c == a)
        r->army_update_49dbe0();
}
