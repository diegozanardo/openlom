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
