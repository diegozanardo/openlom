#include "../../include/lom/unit.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
extern int g_5aeef4;
struct V4f66a0 {
    ~V4f66a0(); virtual void scalar_dtor_slot(unsigned);
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual int a6(int);
    char p[0x30 - 4];
    char lom_gap_0[44]; unsigned flags;
};
struct T4f66a0 {
    char p[8];
    char lom_gap_0[8]; V4f66a0 **slots;
    char q[0x18 - 0xc];
    char lom_gap_1[12]; int max_used;
    int shared_vslot_4f66a0(int a);
};
int T4f66a0::shared_vslot_4f66a0(int a)
{
    int r;
    int i;
    if (slots == 0)
        return 0;
    r = 0;
    for (i = 0; i <= max_used; i++) {
        V4f66a0 *e = slots[i];
        if (e != 0) {
            if (!(e->flags & 1))
                r |= e->a6(a);
            else {
#ifdef __LP64__
                lom_dbg_tn("sh", lom_cld(8, &(e->flags)), i, 0, 0);
#endif
                g_5aeef4 = 1;
            }
        }
    }
    for (i = 0; i <= max_used; i++) {
        V4f66a0 *e = slots[i];
        if (e != 0)
            e->flags &= ~1u;
    }
    return r;
}
