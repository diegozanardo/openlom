struct G6Dsc {
    int sz, fl, h, w, pitch;
    char p14[0x48 - 0x14];
    int pfsz, pffl, pffc, pfbits;
    char p58[0x68 - 0x58];
    int caps;
};
struct G6Dd {
    G6D(0) G6D(1) G6D(2) G6D(3) G6D(4) G6D(5)
    virtual int __stdcall CreateSurface(G6Dsc *d, G6Dds **s, void *u);
};
