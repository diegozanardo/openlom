#pragma once

struct City2 {
    int ret1(int a, int b);  
};

struct __attribute__((aligned(8))) City3 {
    ~City3(); virtual void scalar_dtor_slot(unsigned);
    virtual void vslot11();
    int f4;
    unsigned char pad8[20];
    int loc1c;
    unsigned char pad20[12];
    void * spr;
    unsigned char pad30[20];
    char lom_gap_0[4]; void * o44;
    char name[30];
    char c66;
    char p67;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    unsigned char pad84[64];
    unsigned char slots[612];
    unsigned char pad328[24];
    int f340;
    int f344;
    int f348;
    int read(void *fp);  
    City3();
    City3(int a, int b);
    void m4515d0();
    void init();
};
