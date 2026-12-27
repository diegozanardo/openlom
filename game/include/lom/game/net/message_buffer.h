#pragma once
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void *);
struct G2BA {
    int cnt;
    int cap;
    int *data;
    int ord[15];
    int f48;
    int f4c;
    G2BA();
    ~G2BA();
    void f438150();
    int f438180(int);
    int f4381f0(int *);
    void f438370();
    int *f438390(int);
    int *f4383b0();
    int *f4383f0();
    int f4384c0(int, int, int, int *);
};
struct G2BRec {
    int a, b, c, d;
};
struct __attribute__((aligned(8))) G2BEntU {
    char p00[0x104];
    char lom_gap_0[84]; unsigned f104;
    char lom_gap_1[4]; int f108;
};
struct __attribute__((aligned(8))) G2BSlotS {
    char p00[8];
    char lom_gap_0[8]; int f08;
    char p0c[0x24 - 0xc];
    char lom_gap_1[20]; unsigned flags;
    char lom_gap_2[4]; char p28[0x4c - 0x28];
    G2BEntU *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    lom_iptr f529140() __asm__("__ZN5G12Sl7f529140Ev");
    int f522080(G2BEntU *, int, int) __asm__("__ZN4D2Pq13ev_pop_522080EP4D2Poii");
    int f5221f0(int, int) __asm__("__lom_abi_af2c2996b6");
char lom_gap_3[12]; };
struct __attribute__((aligned(8))) G2BArmyS {
    char p00[0x28];
    char lom_gap_0[40]; int id;
    char lom_gap_1[4]; char p2c[0x4c - 0x2c];
    char lom_gap_2[32]; int n;
    char lom_gap_3[4]; char p50[0xc4 - 0x50];
    char lom_gap_4[108]; G2BSlotS slots[1];
};
struct G2BStU {
    G2BArmyS *f482ac0(int, int) __asm__("__ZN9GameState4findEii");
};
namespace g2b_ns { extern G2BStU g_5aa12c; }
using namespace g2b_ns;
int g2b_cmp_438350(int *, int *);
struct G2BQ {
    G2BA a;
    G2BA b;
    G2BQ();
    ~G2BQ();
    void f438100();
    void f4381d0();
    int f438230(G2BArmyS *, int, int, unsigned);
    int f4385d0(int, int, unsigned);
    void f4387a0(int) __asm__("__ZN3D1Q21buf_flush_cmds_4387a0Ei");
};
struct __attribute__((aligned(8))) G2BNetBase {
    char p[0x28];
    G2BNetBase() __asm__("__lom_thisret___ZN4G9Cq7f4c4e20Ev");
    ~G2BNetBase() __asm__("__lom_thisret___ZN4G9Cq7f4c4e40Ev");
    void f4c4eb0(int) __asm__("__ZN4G9Cq7f4c4eb0Ei");
    void f4c5170() __asm__("__ZN4G9Cq7f4c5170Ev");
    int f4c5140() __asm__("__ZN4G9Cq7f4c5140Ev");
    int f4c5020(void *, int) __asm__("__ZN4G9Cq7f4c5020EPci");
char lom_gap_0[8]; };
struct G2BNet : G2BNetBase {
    char cs[0x18];
    int f40;
    char p44[0x6c - 0x44];
    G2BQ q;
    int *f10c;
    int f110; int  f114;
    G2BNet();
    ~G2BNet();
    void f4372e0();
    int f4378f0();
    int f437310(int, int, int, unsigned);
    void f437fb0(int **);
    void f437380(lom_iptr, int, int, int, int, int);
};
struct G2BMsg {
    int a[9];
};
struct G2BTab {
    void *f4f6000(int) __asm__("__ZN11EntityTable3getEi");
};
extern G2BTab g_5ae974;
