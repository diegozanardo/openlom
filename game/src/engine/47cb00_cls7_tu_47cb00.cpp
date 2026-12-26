#include "../../include/lom/unit.h"
struct V {
    ~V(); virtual void scalar_dtor_slot(unsigned);
};
struct T47cb00 {
    char p[0x2c];
    char lom_gap_0[44]; V *a;
    char q[0xb8 - 0x30];
    char lom_gap_1[80]; V *b;
    char r[4];
    V *c;
    void cls7_tu_47cb00();
};
void T47cb00::cls7_tu_47cb00()
{
    if (a != 0) {
        lom_delete(a);
        a = 0;
    }
    if (b != 0) {
        lom_delete(b);
        b = 0;
    }
    if (c != 0) {
        lom_delete(c);
        c = 0;
    }
}
