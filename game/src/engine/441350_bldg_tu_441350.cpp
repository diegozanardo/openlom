#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/unitrow.h"
#include "../../include/lom/types/c_CT.h"
struct __attribute__((aligned(8))) PL {
    char d[0x1d84];
    int sum() __asm__("__ZN4G8Tn7f4bfdf0Ev");
char lom_gap_0[828]; };
extern PL g_5af194[];
extern int g_5cd2f0;
extern CT *g_5cd2f4;
int __cdecl fn5225b0(int, int, void *, int *) __asm__("__Z7f5225b0iiP5EntIdP4Out5");
struct V {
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
};
struct Self : V {
    int bldg_tu_441350(int j, int k, int *out, int mul);
};
int Self::bldg_tu_441350(int j, int k, int *out, int mul)
{LOM_UNSHIFTED("src/vm/443610_op_trainunit.cpp: view parted flow: T:E1Sv@src/eng/453ad0_load_state_453ad0.cpp + 0x0 as A:__ZN4Self14bldg_tu_441350EiiPii:t");
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    out[4] = 0;
    int p = v15();
    PL *pl;
    CT *ct;
    if (p >= 0 && p < 16)
        pl = &g_5af194[p];
    else
        pl = 0;
    if (j >= 0 && j < g_5cd2f0 && g_5cd2f4)
        ct = &g_5cd2f4[j];
    else
        ct = 0;
    int a;
    if (pl && ct && fn5225b0(j, k, this, out) && (out[2] < 1 || mul * out[2] <= PF(pl, int, 3400)) && (out[0] < 1 || mul * out[0] <= PF(pl, int, 3392)) && (out[3] < 1 || mul * out[3] <= PF(pl, int, 3404))) {
        if (out[4] > 0 && mul * out[4] > pl->sum() * 0x100)
            return 0;
        if ((out[1] < 1 || mul * out[1] <= PF(pl, int, 3396)) && (a = LOM_UT(ct, int, 0x84 + PF(this, int, 176) * 4), a <= PF(this, int, 184)) && a >= 1)
            return LOM_UT(ct, int, 0x1c) == PF(this, short, 170);
    }
    return 0;
}
