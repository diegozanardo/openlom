#pragma once

struct S12PalEnt {
    unsigned char r, g, b, flags;
};

struct S12Dd {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int __stdcall CreatePalette(int flags, S12PalEnt *entries, void **out, void *outer);
};

struct S12Src {
    char p[0x10];
    char *tab;
};
