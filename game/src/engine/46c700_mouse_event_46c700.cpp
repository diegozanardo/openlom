#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_script.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
extern int g_5578ec;
extern int g_583120;
extern unsigned g_583128;
extern int g_583108;
extern int g_58310c;
struct G3NObj;
struct G3NArmy {
    G3NObj *f500dd0(int, int, int *, int *) __asm__("__ZN6G10Fw210fwd_500dd0Eiill");
};
extern G3NArmy g_584ae8;
struct G3NObj {
    char p0[4];
    char *arr;
    char p8[0x10 - 8];
    unsigned f10;
    int *f14;
    char p18[0x28 - 0x18];
    char lom_gap_0[16]; int a[4];
    int f38;
    int f3c; int  f40;
    unsigned f44;
    int f46ba90() __asm__("__ZN9G3CImpKey12imp_lookup_cEv");
    int f46bab0() __asm__("__ZN11G3CImpKey1013imp_lookup_10Ev");
    int f46cca0(int, int) __asm__("__ZN7G4dsCtn3hitEii");
    void f46cd20(int, int, int) __asm__("__ZN6J1TabD7f46cd20Eiii");
    int f46d210(int *, int) __asm__("__ZN6J1TabD7f46d210EP11J1Req46cf70i");
    void f46d3c0(int *, int, int) __asm__("__ZN7G4dsCtn6execrcEPiii");
    void f46c6e0(int, int) __asm__("__ZN8G3CObj282goEii");
    int mouse_event_46c700(int msg, int x, int y);
};
extern G3NObj *g_5a9e04;
int G3NObj::mouse_event_46c700(int msg, int x, int y)
{
    int idx;
    if (g_5a9e04 == 0) {
        idx = f46cca0(x, y);
        if (idx == -1) {
            g_5578ec = idx;
            return 0;
        }
        switch (msg) {
        case 0x201:
            f46cd20(idx, x, y);
            return 1;
        case 0x203:
            if ((*(unsigned char *)(arr + idx * 0x30 + 0x14) & 0x40) != 0) {
                g_583120 = 7;
                f38 = idx;
                f46d3c0((int *)(arr + idx * 0x30 + 0x1c), idx, idx);
                return 1;
            }
            break;
        case 0x204:
            if ((*(unsigned char *)(arr + idx * 0x30 + 0x14) & 0x80) != 0) {
                g_583120 = 8;
                f38 = idx;
                f46d3c0((int *)(arr + idx * 0x30 + 0x1c), idx, idx);
                return 1;
            }
            break;
        case 0x200:
            if (f10 != 0 && *(int *)(arr + idx * 0x30 + 0x20) >= 0 && g_5578ec != idx) {
                g_5578ec = idx;
                g3d_push1(g_5a7b78, idx);
                g3d_push1(g_5a7b78, *(int *)(arr + idx * 0x30 + 0x20));
                g_5a7b78->f4d05e0(f10, LOM_SVP(f14));
                return 1;
            }
        }
        return 0;
    }
    switch (msg) {
    case 0x202: {
        g_583128 = GetTickCount();
        g_583108 = x;
        g_58310c = y;
        g_583120 = 0;
        G3NObj *o = g_584ae8.f500dd0(x, y, &idx, g_5a9e04->a);
        if (o == 0 || o->f46d210(g_5a9e04->a, idx) == 0)
            g_5a9e04->f46c6e0(x, y);
        break;
    }
    case 0x200:
        if ((f44 & 0x20) != 0 && (x < f3c || y < f40 || x > f46ba90() + f3c || y > f46bab0() + f40)) {
            g_583120 = 2;
            f46d210(a, f38);
        }
    }
    return 1;
}
