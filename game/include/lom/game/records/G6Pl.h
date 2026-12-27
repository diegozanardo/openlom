struct G6Pl {
    lom_iptr a0; int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  pitch; lom_iptr x10; int flags;
    G6Dds *z18;
    char *z1c;
    void f494610();
    int f494630(G6Pl *src, int *rect);
    void f496880(void *q, int a, int b, int c, int d);
    void f496340(void *q, int a, int b, int c);
    void f495640(void *q, int a, int b, int c, int d, int e, int f);
    int f4952c0(int a, int b, int c);
    void f495590();
    void f495080();
    int f495170(G6Dds *s, lom_iptr tag);
    void f495370(lom_iptr a);
    G6Pl(G6Dds *s);
    G6Pl(int w, int h);
    G6Pl(G6Dds *s, G6O2 *o, G6O3 *c);
    G6Pl() { g_583648 += 0x20; f494610(); }
    ~G6Pl() { g_583648 -= 0x20; f495590(); }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
