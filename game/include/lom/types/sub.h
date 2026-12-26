#pragma once

struct Sub {
    int a[5];
    int a_14[3];
    int f20[3];
    unsigned char pad2c[8];
    char f34;
    char f35;
    char f36;
    unsigned char pad37[5];
    int f3c;
    int f40;
    int f44;
    int f48;
    unsigned char facing;
    unsigned char pad4d[3];
    void turn_delta(int dir, int *dx, int *dy);  
    int get(int i);  
    void f455290(int i, int v);
    void f4551f0(char a, char b, char c);
    int get_455640(int i);
    void turn_delta_455750(int dir, int *dx, int *dy);
    void get(int *a, int *b, int *c, int *d, int *e);  
    void set(int a, int b, char c, int d, int e);  
};

struct Sub2 {
    int *f49cc10(int *o, int dx, int dy);
};

struct Sub_2 {
    unsigned char pad0[76];
    int f521e70();
    int f521e30();
    int f521e50();
    int f521e90();
    int f522840(int a, char *b);
};

struct T4 {
    int id;
    unsigned char pad4[36];
    char name[1];
    unsigned char pad29[3];
    char *f525ea0();
};

struct T5 {
    int id;
    float f526000();
};

struct T44f280 {
    void f44f280(int *p);
};

struct __attribute__((aligned(8))) T44f440 {
    unsigned char base_GameState[143564];
    int f44f440(int *p);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) T44f4e0 {
    unsigned char base_GameState[143564];
    int f44f4e0(int *p);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) T44f510 {
    unsigned char base_GameState[143564];
    void f44f510(int *p);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) T450530 {
    unsigned char pad0[68];
    char lom_gap_0[68]; void * sub;
    int f450530();
};

struct __attribute__((aligned(8))) T4511a0 {
    unsigned char base_GameState[143564];
    int f4511a0(char *p);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) T4512b0 {
    unsigned char base_GameState[143564];
    int f4512b0(int *p);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) T451340 {
    unsigned char base_Entity[76];
    void f451340(int a);
    void base(int a);
char lom_gap_0[76]; };

struct __attribute__((aligned(8))) T4515d0 {
    unsigned char pad0[116];
    char lom_gap_0[72]; int f74;
    char q[8];
    int f80;
    char r[80];
    char lom_gap_1[20]; int tab[9][17];
    void f4515d0();
char lom_gap_2[612]; };

struct __attribute__((aligned(8))) T451610 {
    unsigned char base_Entity[76];
    int f451610(void *fp);
    int base(void *fp);
char lom_gap_0[76]; };

struct __attribute__((aligned(8))) T4517a0 {
    unsigned char base_Entity[76];
    int f4517a0(void *fp);
    int pre(void *fp);
    Map *get_map();
char lom_gap_0[76]; };

struct T452c20 {
    T452c20 *f452c20(unsigned fl);
};

struct T452ce0 {
    int f00;
    char b04[20];
    int f18;
    int f1c;
    int f20;
    int f452ce0(void *fp);
};

struct T452d80 {
    int f00;
    char b04[20];
    int f18;
    int f1c;
    int f20;
    int f452d80(void *fp);
};

struct __attribute__((aligned(8))) T49aba0 {
    unsigned char pad0[272];
    char lom_gap_0[16]; int f110;
    char lom_gap_1[4]; int f114;
    int f118;
    T49aba0 *f49aba0();
};

struct __attribute__((aligned(8))) T49db80 {
    int c0;
    char lom_gap_0[4]; int c4;
    char lom_gap_1[4]; int c8;
    char lom_gap_2[4]; int cc;
    char lom_gap_3[4]; int c10;
    char lom_gap_4[4]; int c14;
    char lom_gap_5[4]; int c18;
    char lom_gap_6[4]; int c1c;
    char lom_gap_7[4]; unsigned char pad20[28];
    char lom_gap_8[28]; int * l;
    int f49db80(int a);
};

struct __attribute__((aligned(8))) T49dbe0 {
    int c0;
    char lom_gap_0[4]; int c4;
    char lom_gap_1[4]; int c8;
    char lom_gap_2[4]; int cc;
    char lom_gap_3[4]; int c10;
    char lom_gap_4[4]; int c14;
    char lom_gap_5[4]; int c18;
    char lom_gap_6[4]; int c1c;
    char lom_gap_7[4]; int c20;
    char lom_gap_8[4]; int c24;
    char lom_gap_9[4]; int c28;
    char lom_gap_10[4]; unsigned char c2c;
    unsigned char pad2d[15];
    char lom_gap_11[16]; void * l;
    void f49dbe0();
};

struct __attribute__((aligned(8))) T4b0a40 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    char lom_gap_6[4]; int f1c;
    char lom_gap_7[4]; int f20;
    char lom_gap_8[4]; int f24;
    int f28;
    int f2c;
    int f4b0a40();
};

struct __attribute__((aligned(8))) T4b0ab0 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    char lom_gap_6[4]; int f1c;
    char lom_gap_7[4]; int f20;
    char lom_gap_8[4]; int f24;
    int f28;
    int f2c;
    int f4b0ab0();
};

struct __attribute__((aligned(8))) T4b0b20 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    char lom_gap_6[4]; int f1c;
    char lom_gap_7[4]; int f20;
    char lom_gap_8[4]; int f24;
    int f28;
    int f2c;
    int f4b0b20();
};

struct T4b9d00 {
    void f4b9d00(int a, int b, int c);
};

struct __attribute__((aligned(8))) Tab {
    unsigned char pad0[8];
    ArmyH_5 ** slots;
    unsigned char padc[12];
    int top;
    unsigned char pad1c[8];
    int first;
    unsigned char pad28[18464];
    unsigned char t[40];
    void f4298a0(int key, int *out, int *aux);
};

struct Tbl {
    int d[20];
};

struct Un2 {
    unsigned char base_Entity[76];
    int f4c;
    int cur;
    int f54;
    unsigned char pad058[108];
    unsigned char slots[1140];
    int f413530(int a);
};

struct UnitC {
    unsigned char base_Entity[76];
    int f4c;
    int cur;
    unsigned char pad54[112];
    unsigned char slots[1140];
    int f421960();
};

struct __attribute__((aligned(8))) UnitDef {
    unsigned char pad0[36];
    char lom_gap_0[36]; unsigned f24;
    char lom_gap_1[4]; int f28;
    char lom_gap_2[4]; unsigned char pad2c[32];
    char lom_gap_3[32]; int id;
    unsigned f523260(int param);
    void render(void *c, int unused, int key, int act, int frame);  
};

struct UnitR {
    unsigned char base_Entity[76];
    int f4c;
    int cur;
    unsigned char pad54[112];
    unsigned char slots[1140];
    int f41cdf0(int *p);
    int f41cf40(void *m);
};
