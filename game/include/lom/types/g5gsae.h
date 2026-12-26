#pragma once

struct __attribute__((aligned(8))) G5GsAE {
    unsigned char base_GameState[143564];
    void f4869d0(int v);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) G5GsBA {
    unsigned char base_GameState[143564];
    int f417890();
char lom_gap_0[25380]; };

struct G5Obj12 {
    unsigned char base_Entity[76];
    int f4c;
    void f43b930();
    G5Obj12 *f448590(unsigned flags);
    int f43bcd0(int a, int b, int c);
    int f43bda0(int a);
    void f43bdc0();
    void f43bb10(int a);
    int f4418d0();
    int get_link();  
    int vslot19();  
};

struct G5Obj22 {
    void f43ba50();
};

struct G7Guard {
    unsigned char a;
};
