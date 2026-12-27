#pragma once
 
struct __attribute__((aligned(8))) G2cGuid {
    int a; char lom_gap_0[4]; int  b; char lom_gap_1[4]; int  c; char lom_gap_2[4]; int  d;
};

struct G2cDp1 {
    virtual int __stdcall s0(const void *riid, void **ppv);
    virtual int __stdcall s1();
    virtual int __stdcall s2();
};

struct G2cLobby {
    virtual int __stdcall s0();
    virtual int __stdcall s1();
    virtual int __stdcall s2();
    virtual int __stdcall s3(int flags, void **pdp, int outer);
    virtual int __stdcall s4(const G2cGuid *sp, const G2cGuid *dt, const char *data, int n, void *addr, int *pn);
    virtual int __stdcall s5();
    virtual int __stdcall s6();
    virtual int __stdcall s7();
    virtual int __stdcall s8(int app, void *data, int *psz);
    virtual int __stdcall s9();
    virtual int __stdcall s10();
    virtual int __stdcall s11();
    virtual int __stdcall s12(int flags, int app, void *conn);
};

struct G2cDp3 {
    virtual int __stdcall s0();
    virtual int __stdcall s1();
    virtual int __stdcall s2();
    virtual int __stdcall s3();
    virtual int __stdcall s4();
    virtual int __stdcall s5();
    virtual int __stdcall s6(int *pid, void *name, void *ev, int data, int size, int flags);
    virtual int __stdcall s7();
    virtual int __stdcall s8();
    virtual int __stdcall s9(int id);
    virtual int __stdcall s10();
    virtual int __stdcall s11();
    virtual int __stdcall s12(int guid, void *cb, int ctx, int flags);
    virtual int __stdcall s13(void *desc, int timeout, void *cb, int ctx, int flags);
    virtual int __stdcall s14();
    virtual int __stdcall s15();
    virtual int __stdcall s16();
    virtual int __stdcall s17();
    virtual int __stdcall s18();
    virtual int __stdcall s19();
    virtual int __stdcall s20(int id, void *data, int *psz, int flags);
    virtual int __stdcall s21();
    virtual int __stdcall s22();
    virtual int __stdcall s23();
    virtual int __stdcall s24();
    virtual int __stdcall s25(int *from, int *to, int flags, void *data, int *psz);
    virtual int __stdcall s26(int from, int to, int flags, void *data, int size);
    virtual int __stdcall s27();
    virtual int __stdcall s28();
    virtual int __stdcall s29(int id, void *data, int size, int flags);
};

struct G2cApp {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual int a10(const void *name, const void *guid);
    virtual int a11(const char *name, const void *guid, const char *extra);
    int f04, f08;
    int f4b80f0(int) __asm__("__ZN3G8N7f4b80f0Ei");
    int *f4b7890(int) __asm__("__ZN3G8N7f4b7890Ei");
};

struct G2cObj {
    void f4b6f50(int) __asm__("__ZN1S1fEi$fa5c58ee");
    void f4b6520(int) __asm__("__lom_abi_6eb0af9200");
};

struct G2cLog {
    char *f505f10() __asm__("__Z16cksum_str_505f10v");
    char *f505f30(void *out, int a, int b) __asm__("__lom_abi_12e41b724d");
};

#define G2C(T, o) (*(T *)((char *)this + (o)))

extern "C" char *strncpy(char *, const char *, unsigned) __asm__("_lom_crt_strncpy");
extern "C" int sprintf(char *, const char *, ...);
extern "C" char *strupr(char *);
extern "C" char *strstr(const char *, const char *);
extern "C" void *memset(void *, int, unsigned) __asm__("_lom_crt_memset");
extern "C" int strcmp(const char *, const char *);

struct G2cNet {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual int v21(void *);
    virtual void v22();
    virtual int v23(int);
    void f4b66c0() __asm__("__ZN4G7NiC1Ev");
    void f4b6870() __asm__("__ZN4G7NiD1Ev");
    int f4b9550(int) __asm__("__ZN3G8N7f4b9550Ei");
    void f4b69a0(const char *, int, int) __asm__("__Z9g7_4b69a0iii");
    void f5047d0(const char *) __asm__("__ZN4G10N10nop_5047d0Ei");
    void f4b7c20(int) __asm__("__ZN3G8N7f4b7c20EPKc");
    int f4b7c80(const char *) __asm__("__ZN3G8N7f4b7c80EPKc");
    void f4b7d40() __asm__("__ZN3G8N7f4b7d40Ev");
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
    void f4b7b90(int) __asm__("__ZN3G8N7f4b7b90Ei");
    void f4b7e20() __asm__("__ZN4G8Cq15net_pump_4b7e20Ev");
    void f4b7f90() __asm__("__ZN4G8Cn7f4b7f90Ev");
    void f4b8b80() __asm__("__ZN3G8N7f4b8b80Ev");
    void f4b8b90() __asm__("__ZN3G8N7f4b8b90Ev");
    G2cNet *m449f70();
    G2cNet *m449fd0(unsigned);
    void m44a000();
    int m44a010(unsigned);
    char *m44a030(const char *);
    int m44a050();
    int m44a100();
    int m44a160(const char *);
    int m44a2f0(int);
    int m44a460(char);
    int m44a7f0();
    void m44a820(int, int);
    int m44a840(const char *, const G2cGuid *, const char *);
    int m44a910();
    int m44a920();
    void m44a930();
    const char *m44aa20(int);
    int m44abc0(int);
    void m44acd0();
    void m44af90(void *);
    void m44b0a0();
    int m44b130(void *);
    int m44b210(char *, int);
};

int __cdecl f4756f0(int, const char *) __asm__("__Z7f4756f0i");
void __cdecl f46f360() __asm__("__Z13sigs_shutdownv");
int __stdcall f533846(int, void *, int, int, int);
int __stdcall f533852(const void *, void *, int);
int __stdcall f53384c(void *, int);
int __stdcall f44a7c0(const void *, const void *, int, int, int);
int __stdcall f44ab50(void *, void *, unsigned, void *);
int __stdcall f44ac70(int, int, void *, int, int);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
extern "C" __declspec(dllimport) void __stdcall Sleep(int);
extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(int, int);
extern "C" __declspec(dllimport) int __stdcall CreateEventA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GlobalAlloc(int, int);
extern "C" __declspec(dllimport) void *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) void __stdcall DebugBreak();
extern G2cApp *g_5d1e84;
namespace g2c_ns { extern G2cLog g_584ae8; }
using namespace g2c_ns;
extern char g_54d548[];
extern G2cObj g_5cd358;
