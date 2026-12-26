#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
extern char eng_dbg_file[];
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
struct G2dRec {
    lom_iptr vt;
    int kind;
    char lom_gap_0[4]; int f8;
    char lom_gap_1[4]; int fc;
    char lom_gap_2[4]; int f10;
    G2dRec();
    ~G2dRec();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G2dK0 : G2dRec {
    char lom_gap_0[4]; int f14; char lom_gap_1[4]; int  f18; char lom_gap_2[4]; int  f1c; char lom_gap_3[4]; int  f20; char lom_gap_4[4]; int  f24;
    G2dK0();
    ~G2dK0();
};
struct G2dK1 : G2dRec {
    G2dK1();
};
struct G2dK2 : G2dRec {
    G2dK2();
};
struct G2dNode {
    int w[7];
    G2dNode *next;
};
struct G2dK3 : G2dRec {
    char lom_gap_0[4]; int cnt[12];
    G2dNode *head[6];
    int ncols;
    G2dK3();
    ~G2dK3();
};
G2dRec *__cdecl rec_new_44b4f0(int kind)
{
    G2dRec *r = 0;
    switch (kind) {
    case 0:
        r = new G2dK0;
        break;
    case 1:
        r = new G2dK1;
        break;
    case 2:
        r = new G2dK2;
        break;
    case 3:
        r = new G2dK3;
        break;
    }
    if (r) {
        lom_cst(8, &(r->f8),  (0));
        lom_cst(8, &(r->fc),  (1));
        lom_cst(8, &(r->f10),  (-1));
    }
    return r;
}
