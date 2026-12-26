#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct Sub {
    void a(lom_iptr v) __asm__("__ZN7T4f663019shared_vslot_4f6630El");
    void b(lom_iptr v) __asm__("__ZN7T491c9016core_notify_linkEl");
};
extern int g_583724;
struct __attribute__((aligned(8))) Owner {
    char pad[0x23068];
    char lom_gap_0[856]; Sub s1;
    char pad2[0x29e8c - 0x23068 - 1];
    char lom_gap_1[12060]; Sub s2;
    void state_reset_4f6670(lom_iptr v);
};
void Owner::state_reset_4f6670(lom_iptr v)
{
    s2.a(v);
    s1.b(v);
    g_583724 = 0;
}
