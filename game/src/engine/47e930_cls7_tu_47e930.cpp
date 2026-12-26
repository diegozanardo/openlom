#include "../../include/lom/unit.h"
struct V47e930 {
    ~V47e930(); virtual void scalar_dtor_slot(unsigned);
    char p[0x38];
    char lom_gap_0[56]; V47e930 *next;
};
extern V47e930 *g_58340c;
extern unsigned char g_583400;
void __cdecl cls7_tu_47e930()
{
    if (g_583400 & 1)
        return;
    g_583400 |= 1;
    while (g_58340c != 0) {
        V47e930 *p = g_58340c;
        g_58340c = g_58340c->next;
        lom_delete(p);
    }
    g_58340c = 0;
}
