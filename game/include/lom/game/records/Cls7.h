struct Cls7 : Holder6 {
    char p30[0x3c - 0x30];
    char lom_gap_0[12]; Cls7 *f3c;
    char p40[0x50 - 0x40];
    char lom_gap_1[12]; int f50; int  f54; int  f58; int  f5c; int  f60;
    char p64[0x88 - 0x64];
    MemA a88;
    MemB b94;
    char pb8[0xc4 - 0xb8];
    Cls7();
    ~Cls7(); virtual void scalar_dtor_slot(unsigned);
    void init();
    void cleanup();
char lom_gap_2[12]; };
