#pragma once

struct G8Gm {
    unsigned char pad000[19244];
    Aura *pl;   

    void f4b6f20();
    void f4b6f50(int a1);
    void go();
};

struct GS3 {
    unsigned char pad000[18464];
    Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    char p_players_end[2080];   
    int selected;   

    void f416400(int a1);
    Entity * f44c0c0(int a1, void * a2);
    int f483be0(char *a1);
};

struct Game {
    unsigned char pad000[140];
    int f8c;   
    unsigned char pad090[24];
    int fa8;   
    float fac;   
    unsigned char pad0b0[4];
    int cnt;   
    char *rows;   
    float fbc;   
    float fc0;   
    unsigned char pad0c4[1352];
    int f60c;
    int f610;
    unsigned char pad614[20];
    int f628;
    int f62c;
    unsigned char pad630[36];
    int f654;
    int f658;   
    int f65c;   
    unsigned char pad660[40];
    int f688;   
    unsigned char pad68c[28];
    int f6a8;   
    unsigned char pad6ac[1452];
    int fc58;   
    unsigned char padc5c[15128];
    int f4774;   
    unsigned char pad4778[168];
    Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    unsigned char pad228a8[156];
    char *f22944;   
    int f22948;   
    unsigned f2294c;   
    int f22950;   
    unsigned char pad22954[1860];
    int g1[5];   
    int g2[5];   
    int f230c0;   
    int f230c4;   
    int selected;   

    char * f453ab0();
    int f453ad0(ArmyQ *a1);
    int f454410();
    int f454480();
    int f45c830(void * a1);
    void f45c9b0();
    int f45c9e0();
    void f45cdd0();
    void f4604f0();
    int f4605b0();
    void f461ec0();
    void f480130(int a1, void *a2, int a3, int a4, int a5, int a6, int a7, int *a8, int *a9, int a10, int a11);
    void f481610(int a1);
    int f482af0(char *a1);
    int f483120(char *a1);
    int f483ba0(int a1);
    int f4855c0(char *a1);
    void f488610();
    void f488660(short a1, int a2);
    void f4bc910();
    int go(int a1);
};
