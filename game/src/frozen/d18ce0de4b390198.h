#pragma once
#pragma once
struct B487ed0 { void f487ed0(int a, int b); };
struct B48a1b0 { void f48a1b0(); };
struct B4b40b0 { void f4b40b0(int a); };
struct B4b6200 { int f4b6200(int a); };
struct B4c4060 { void f4c4060(unsigned tag, lom_svpay p, GameScript *vm); };
struct B4c0780 { void f4c0780(GameScript *vm, unsigned tag, lom_svpay p); };
struct B4a2c40 { void f4a2c40(int a); };
struct B4b30e0 { void f4b30e0(char *s); };
struct B4b28b0 { void f4b28b0(int a); };
extern int g_5aa710;
struct B4a4100 { int f4a4100(char *s); };
struct B4c9990 { int f4c9990(char *s); };
struct B4a0ca0 { void f4a0ca0(int a, int b); };
struct B491cd0 { int f491cd0(int a, int b, int c); };
struct B4aba70 { int f4aba70(int a, int b, int c, int d); };
struct B4abec0 { int f4abec0(int a, int b, int c); };
struct B4bb7b0 { void f4bb7b0(unsigned tag, lom_iptr p, int b, int a); };
extern char g_55d75c[];
struct B4bbb70 { void f4bbb70(int *a, int *b); };
struct B4c5f90 { void f4c5f90(int a, int b, int c, int d); };
struct B498900 { void f498900(int a, int b, int c, int d, int e); };
#include "../../include/lom/types/w3a3pad15e0.h"
struct W3a3PlayerRec : W3a3Pad15e0, B498900 {};
#include "../../include/lom/types/w3a3memstat.h"
extern W3a3MemStat g_55e7f0[39];
extern W3a3MemStat g_55e928[39];
extern char g_5725ec[], g_55e144[], g_55e14c[], g_55e154[], g_5725dc[], g_5725d0[], g_5725c8[], g_55e0fc[], g_55de90[], g_5725b8[];
extern int g_58787c;
struct B491ef0 { int f491ef0(int a, int b, int c, int d, int e); };
extern char g_5727b4[], g_572798[];
struct B492940 { int f492940(int a, int b, int c, int d, int e, int f); };
struct B492b30 { int f492b30(int a, int b, int c, int d, int e, int f, int g, int h); };
struct B493420 { int f493420(int a, int b, lom_iptr c, int d, int e, int f, int g); };

extern char g_5727d8[];
extern char g_572840[];
extern char g_57282c[];
extern char g_57281c[];
struct W4c5B495a40 { int f495a40(); };
struct W4c5B495db0 { void f495db0(int *o, int a, int b); };
struct W4c5B496340 { void f496340(int *o, int a, int b, int c); };
extern char g_572864[];
struct W4c5B492e10 { int f492e10(int a); };
struct W4c5B492ee0 { int f492ee0(int a, int b); };
struct W4c5B492fd0 { int f492fd0(int a, char * b, int c); };
extern char g_55d8b8[];
struct W4c5B493110 { int f493110(int a, int b, int c, int d); };
struct W4c5B493200 { int f493200(char * a, int b, int c, int d); };
extern char g_5728dc[];
#include "../../include/lom/types/w4c5_records.h"
struct W4c5B493360 { int *f493360(int a); };
#define W4C5_PUSH_RAISE_LV(vm, T, P) \
    do { \
        ScriptValue _v; \
        _v.tag = (T); \
        _v.i = (P); \
        int _n = (vm)->sp; \
        if (_n != 0) { \
            _n--; \
            (vm)->sp = _n; \
            (vm)->stack[_n] = _v; \
        } else { \
            (vm)->raise_error(3); \
        } \
    } while (0)
#define W4C5F(p, off) (*(int *)((char *)(p) + (off)))
struct W4c5U420970 { int f420970(); int f426a10(); };
struct W4c5E446be0 { int *f446be0(int *t); };
struct W4c5S521e00 { int *f521e00(); };
struct W4c5B4a5170 { int f4a5170(int a, int b); };
struct W4c5B47fe30 { void f47fe30(int a, int b, int c); };
extern char g_5ae958[];
extern int g_5ae98c;
extern int g_5ae998;

struct W4c5S527 { int f527860(); int f5278b0(); void f527e90(lom_iptr a, int *out); int *f521e00(); };
struct W4c5S527b { int f527e90(lom_iptr a, int *out); int f527fa0(int a, int *out); };
extern int g_584690[];
struct W4c5B4e91a0 { int f4e91a0(); };
struct W4c5S525 { int f525e80(); };
struct W4c5B492820 { int *f492820(int a); };
struct W4c5B4ea340 { void f4ea340(int a, int b, int c, lom_iptr d); };
struct W4c5B4ea470 { int *f4ea470(int *o, int a, int b); };
#define W4C5_POPT(g, v, a) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (v) = _s[_n - 1]; \
        } else { \
            (g)->throw_error(6); \
            (v).tag = 0; \
            (v).i = (a).i; \
        } \
    } while (0)
extern char g_573088[];
extern char g_573044[];
struct W4c5B492790 { int *f492790(int a); };
struct W4c5B4eb680 { void f4eb680(int a, int b); };
struct W4c5B492100 { int f492100(int *o); };
struct W4c5B4ecc30 { void f4ecc30(int a); };
extern char g_5731d8[];
struct W4c5B4ef8a0 { void f4ef8a0(GameScript *vm, int a); };
struct W4c5B4ef8c0 { void f4ef8c0(GameScript *vm, int a); };
struct W4c5T4fbed0 { int *f4fbed0(void * a); };
struct W4c5E5071c0 { int f5071c0(int a); };
struct W4c5V4f2050 { lom_iptr f4f2050(); };
struct W4c5Sd {
    int a[0x13];
    char lom_gap_0[44]; ScriptValue sv[5];
    int gap[4];
    char lom_gap_1[16]; ScriptValue sv5;
    ScriptValue sv6;
    int tail[6];
    W4c5Sd();
    ~W4c5Sd();
    int f4efff0x(int);
char lom_gap_2[16]; };
struct W4c5T4efff0 { int f4efff0(W4c5Sd *o); };
#define W4C5_POPR(g, v, j) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (v) = _s[_n - 1]; \
        } else { \
            (g)->raise_error(6); \
            (v).tag = 0; \
            (v).i = (j); \
        } \
    } while (0)
