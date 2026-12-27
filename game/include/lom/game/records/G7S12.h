struct G7S12 {
    int a0; lom_iptr a4; int a8; lom_iptr ac; int a10; lom_iptr a14; int a18; char lom_gap_0[4]; int  a1c; char lom_gap_1[4]; int  a20; char lom_gap_2[4]; int  a24; int  a28; int  a2c;
    G7S12 *f4b0a10();
    G7S12();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
