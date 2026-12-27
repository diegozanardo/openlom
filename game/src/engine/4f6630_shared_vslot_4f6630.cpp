#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct V4f6630 {
    ~V4f6630(); virtual void scalar_dtor_slot(unsigned);
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
#ifdef __LP64__
    virtual void a13(lom_iptr);
#else
    virtual void a13(int);
#endif
};
struct T4f6630 {
    char p[8];
    char lom_gap_0[8]; V4f6630 **slots;
    char q[0x18 - 0xc];
    char lom_gap_1[12]; int max_used;
#ifdef __LP64__
    void shared_vslot_4f6630(lom_iptr a);
#else
    void shared_vslot_4f6630(int a);
#endif
};
#ifdef __LP64__
void T4f6630::shared_vslot_4f6630(lom_iptr a)
#else
void T4f6630::shared_vslot_4f6630(int a)
#endif
{
    int i;
    if (slots != 0) {
        i = 0;
        if (max_used >= 0) {
            do {
                V4f6630 *e = slots[i];
                if (e != 0)
                    e->a13(a);
            } while (++i <= max_used);
        }
    }
}
