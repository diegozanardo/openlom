struct __attribute__((aligned(8))) G6Pl9 {
    char b[0x158];
    G6Pl9(int x);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
char lom_gap_0[72]; };
