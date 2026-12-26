#include "../../include/lom/unit.h"
struct V4518d0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int v15();
    int f4;
};
struct T4518d0 {
    char p[8];
    char lom_gap_0[8]; V4518d0 **slots;
    char q[0x18 - 0xc];
    char lom_gap_1[12]; int max_used;
    int core_helper_4518d0(int b, int a);
};
int T4518d0::core_helper_4518d0(int b, int a)
{
    int r = -1;
    if (slots != 0) {
        int s = a - 1;
        if (s < 0)
            s = lom_cld(8, &(max_used));
        int i;
        for (i = s; i >= 0; i--) {
            V4518d0 *e = slots[i];
            if (e != 0 && e->f4 == 3 && e->v15() == b) {
                r = i;
                break;
            }
        }
        if (r == -1) {
            for (i = lom_cld(8, &(max_used)); i >= s; i--) {
                V4518d0 *e = slots[i];
                if (e != 0 && e->f4 == 3 && e->v15() == b) {
                    r = i;
                    break;
                }
            }
        }
    }
    return r;
}
