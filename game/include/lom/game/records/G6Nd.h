struct G6Nd {
    struct G6It *it;
    G6Nd *next;
    unsigned char c8;
    G6Nd();
    ~G6Nd();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
