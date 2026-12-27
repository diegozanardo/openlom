#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) G2rSp {
    int f0; char lom_gap_0[4]; int  f4;
    char lom_gap_1[4]; char p8[0x20];
    char lom_gap_2[28]; int f28; int  f2c; int  f30; int  f34;
    G2rSp();
};
struct __attribute__((aligned(8))) G2rSpBlk {
    G2rSp m[8];
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3fa, 0); }
};
struct G2rSpTab {
    int cap;
    int n;
    G2rSpBlk *a;
    G2rSpTab();
};
G2rSpTab::G2rSpTab()
{
    cap = 8;
    n = 0;
    a = new G2rSpBlk;
}
