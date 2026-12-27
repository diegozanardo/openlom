struct __attribute__((aligned(8))) Elem0c {
    char b[0xc];
    ~Elem0c();
    static void operator delete[](void *p)
    {
        if (p)
            eng_dbg_free(p, eng_dbg_file, 0x3f6, 0);
    }
};
