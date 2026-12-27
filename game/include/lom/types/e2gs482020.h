#pragma once

struct E2Gs482020 {
    unsigned char pad000[18464];
    char lom_gap_0[11128]; Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    char p_players_end[2080];   
    char lom_gap_1[460]; int selected;   

    void f480060(int a1);
    void f482020();
};

struct E2Lv {
    union {
        int v[19];   
        char raw[76];
    };

    void f4b1c20(char a1, char a2, int a3);
    void f4b1cc0(int a1, char a2, int a3);
    void f4b1d00(int a1, char a2, int a3);
    int f4b1d40();
    char * f4b1db0(char a1);
    int f4b30e0(char *a1);
};

struct E2Mk {
    unsigned char pad000[28];
    char lom_gap_0[12]; EntityTable tbl;   
    char lom_table_tail[32];
    unsigned char pad054[16];
    char lom_gap_1[16]; unsigned *locs;   
    int n;   
    int w;   
    int h;   

    void f468320(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    void f4a9e60(unsigned a1, unsigned a2);
    void f4a9f50();
    void f4aac90();
};

struct E2Sw4 {
    unsigned char pad000[8];

    int f4bf0a0(void *a1);
};

struct E2Sw1 {
    int f0;   
    int f4;   
    int f8;   
    int fc;   
    int f10;   
    int f14;   
    unsigned char a[100];   
    E2Sw4 b;   
    G11Nd_2 *list;   

    void f50a360(void *a1);
};

struct E2Sw3 {
    unsigned char pad000[16];
    int f10[22];   
    int f68;   
    int f6c;   
    D2LE *f70;   
    int f74;   
    char f78[64];   

    int f51c6c0(void *a1);
};

struct E2Sw5 {
    unsigned char pad000[140];
    int st;   
    unsigned char pad090[20];
    int cprog;   
    unsigned char pad0a8[1189];
    char b54d;   
    char b54e;   
    char b54f;   
    unsigned char pad550[1944];
    int a_ce8[5];   
    int a_cfc[5];   
    int a_d10[5];   
    G11Q8w *f_d24;   
    char q[2176];   
    int f_15a8;   
    int f_15ac;   
    int f_15b0;   
    unsigned char pad15b4[1716];

    int f40b7d0(void *a1);
    int f40c230(void *a1);
    int f40ccf0(void *a1);
    int f40d9f0(void *a1);
    int f40e4e0(void *a1);
    int f40f600(void *a1);
    int f482af0(char *a1);
    int f4839a0(void *a1, void *a2, void *a3);
    int f4a5440(void *a1);
    int f4a54e0(void *a1);
    int f4bce20(void *a1);
    int f4c4010(void *a1);
    int f4c7390(void *a1);
    int f4c8fc0(void *a1);
    int f4f6bc0(void *a1);
    int f52b3b0(void *a1);
    int f52d040(void *a1);
};

struct Region2 {
    int a;   
    int b;   
    unsigned char c8;   
    unsigned char c9;   
    unsigned char pad00a[2];
    char *s;   
    int i10;   
    int i14;   
    int a0[16];   
    int a1[16];   
    int a2[16];   
    int a3[16];   
    int a4[16];   
    int a5[16];   
    int w198;   

    void f4c51a0();
    void f4c51d0();
    Region2 * f4c5200();
    void f4c5210();
    char * f4c5220();
    void f4c5230(char *a1);
    int f4c52a0(int a1);
    int f4c52c0(int a1);
    void f4c52e0(int a1, int a2);
    void f4c5310(int a1, int a2);
    EntR * f4c54b0(int a1, EntR *a2);
    void f4c5800();
    int f4c5840(void *a1);
    int f4c5950(void *a1);
    void f4c6f70();
    Cq421 * f4c6fb0();
    char * f4c6fc0();
    void f4c6fd0(int a1, unsigned a2, int *a3, GameScript *a4);
    short * f4c70f0(int a1, unsigned a2);
    short * f4c7150(short *a1, unsigned a2);
    int f4c71c0(int a1, int *a2, int *a3, int *a4);
    void f4c7240(unsigned a1, int *a2, GameScript *a3);
    int f4c72e0(int a1, int a2);
    int f4c8660();
    int f4c8670();
};

struct E2Tm {
    char *a0;   
    int a4;   
    int a8;   
    int ac;   
    Region2 dflt;   
    G9Sc *arr;   
    int cnt;   
    lom_iptr f1b4;   
    int f1b8;   
    char lom_gap_0[4]; char cs[24];   

    void f4c67b0();
};

struct E3Bp {
    unsigned char pad000[92];
    int w;   
    int h;   
    unsigned char pad064[116];

    int f47af50();
    int f4a5240(int a1, int a2);
};

struct E3Cb {
    unsigned char pad000[32];
    char lom_gap_0[32]; Map *map;   

    void f4fc2a0();
};

struct E3Sf {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int *a1, int a2, int *a3, int a4, int *a5);
    virtual void s6();
    virtual int s7(int a1, int a2, int a3, int *a4, int a5);
};

struct E4Cn {
    void f44b490();
    void f44b4e0();
};

struct E4Tr {
    int x;   
    int y;   
    int w;   
    int h;   
};

struct Ent {
};

struct Ent2 {
    int class_id;   
    int f08;   
    int f0c;   
    int f10;   
    unsigned char pad014[8];
    int location;   
    int f20;   
    int f24;   
    int id;   
    unsigned char pad02c[4];
    unsigned flags;   
    unsigned char pad034[8];
    Entity *next;   
    EntityTable *table;   
    Entity *city_army;   
    int owner;   

    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void on_place();
    virtual int write(void *a1);
    virtual int read(void *a1);
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual Entity * get_link();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    int f50c5d0();
    int go();
};
