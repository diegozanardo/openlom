struct SpEl {
    int a, b;
    ArmyC *c;
    SpEl();
    ~SpEl();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
};
