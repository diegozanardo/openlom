#pragma once
 
struct __attribute__((aligned(8))) E1Font {
    int p0; char lom_gap_0[4]; int  p4; int  h;
    int f47ee90(const char *s, int x);
    int f47ef30(const char *s, int n);
    int f47f0a0(void *o, const char *s, int x, int y, int n, int flag, int cur);
    void f47f230(void *pl, const char *s, int *rc, int a, int b, int c);
};
#include "../../include/lom/types/e1_records.h"
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(void *msg, void *hwnd, unsigned lo, unsigned hi, unsigned remove);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

struct E1Dr {
    void f494e60(E1Rect r, unsigned a) __asm__("__lom_abi_874d79de90");
};
struct __attribute__((aligned(8))) E1RlM {
    char p[0x24];
    void f477910(void *dr, int a) __asm__("__ZN5G4CRL7f477910EP5G4CDrj");
};

extern int g_583650;
struct E1Rc {
    int x, y, w, h;
    E1Rc() { g_583650 += 0x10; x = 0; y = 0; w = 0; h = 0; }
    E1Rc(int x_, int y_, int w_, int h_) { g_583650 += 0x10; x = x_; y = y_; w = w_; h = h_; }
    E1Rc(const E1Rc &o);
    ~E1Rc() { g_583650 -= 0x10; }
};

struct E1Cv {
    lom_iptr a0; int w; char lom_gap_0[4]; int  h;
    char lom_gap_1[4]; char rest[0x20 - 12];
    void f4952c0(int w, int h, int a);
    int f47efd0(int r, int g, int b);
    void f497270(int a, int b, int c, int d, int e);
    void f4946d0(int a, int b, int c, int d, int e);
char lom_gap_2[20]; };
#include "../../include/lom/types/e1dd.h"
struct E1RL {
    int n, p4, p8, pc;
    E1Rect *r;
    void f476f70() __asm__("__ZN4G4CQ7f476f70Ev");
};
struct E1Ui {
    char p0[0x3c];
    char lom_gap_0[12]; E1Font *font;
    char p40[0x50 - 0x40];
    E1Cv pl;
    char p70[0xa8 - 0x70];
    E1P2 pt;
    char pb0[0xcc - 0xb0];
    int fcc; int  fd0; int  fd4; int  fd8; int  fdc; int  fe0; int  fe4;
    char pe8[0x680 - 0xe8];
    char lom_gap_1[176]; E1Dd *p680;
    E1Dd *p684;
    E1Dd *p688;
    char p68c[0x22ff4 - 0x68c];
    char lom_gap_2[620]; int f22ff4;
    char p22ff8[0x4d5ac - 0x22ff8];
    char lom_gap_3[26376]; unsigned char f4d5ac;
    char p4d5ad[0x4d5cc - 0x4d5ad];
    char lom_gap_4[12]; int f4d5cc; int  f4d5d0;
    E1P2 *f472f90(int *cnt, unsigned a, unsigned b, E1Rc r, int c);
    E1Rc f473510(unsigned a, unsigned b, char *s, int flag);
    void f475360() __asm__("__ZN6G4CGfx7f475360Ev");
    void f4779b0(E1Rect r, unsigned e) __asm__("__lom_abi_de10afd9c8");
    void f476980(E1RL *l);
};
