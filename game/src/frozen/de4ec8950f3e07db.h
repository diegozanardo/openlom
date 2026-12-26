extern "C" int f539660(const void *, int, int, void *);
extern "C" int f5397f0(void *, int, int, void *);
extern int g_55b1b0;
namespace g2dr_ns { extern int g_5aa12c; }
using namespace g2dr_ns;
struct G2dNode {
    int w[7];
    G2dNode *next;
    G2dNode();
    ~G2dNode();
    int f526c20(void *fp);
    int f526d10(void *fp);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G2dPool {
    G2dNode *free;
    G2dNode *f44c430();
    void f526e00(G2dNode *);
};
extern G2dPool g_5d2f50;
struct G2dRec {
    lom_iptr vt;
    int kind;
    char lom_gap_0[4]; int f8;
    char lom_gap_1[4]; int fc;
    char lom_gap_2[4]; int f10;
    G2dRec();
    ~G2dRec();
    void *f44b4b0(unsigned fl);
    int f44b610(void *fp);
    int f44b660(void *fp);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G2dK0 : G2dRec {
    char lom_gap_0[4]; int f14; char lom_gap_1[4]; int  f18; char lom_gap_2[4]; int  f1c; char lom_gap_3[4]; int  f20; char lom_gap_4[4]; int  f24;
    G2dK0();
    ~G2dK0();
    void *f44b760(unsigned fl);
    int f44b7a0(void *fp);
    int f44b810(void *fp);
};
struct G2dK1 : G2dRec {
    G2dK1();
    int f44b900(void *fp);
    int f44b920(void *fp);
};
#include "../../include/lom/types/g2dk2.h"
struct G2dK3 : G2dRec {
    char lom_gap_0[4]; int cnt[12];
    G2dNode *head[6];
    int ncols;
    G2dK3();
    ~G2dK3();
    void *f44b9b0(unsigned fl);
    int f44ba50(G2dNode *src, int slot);
    int f44bad0(void *fp);
    int f44bbc0(void *fp);
};
