#define LOM_BIND_0 __asm__("__ZN4Self16bldg_dtor_448590Ej")
#define LOM_BIND_1 __asm__("__ZN7Holder66vslot1Eii")
#define LOM_BIND_2 __asm__("__ZN7Holder66vslot2Eii")
#define LOM_BIND_3 __asm__("__ZN7Holder66vslot3EPi")
#define LOM_BIND_4 __asm__("__ZN5BldgC6vslot4Elii")
#define LOM_BIND_5 __asm__("__ZN5BldgC6vslot5Eiii")
#define LOM_BIND_6 __asm__("__ZN5BldgC6vslot6Ei")
#define LOM_BIND_7 __asm__("__ZN7Holder66vslot7Ev")
#define LOM_BIND_8 __asm__("__ZN5BldgC6vslot8EPv")
#define LOM_BIND_9 __asm__("__ZN5BldgC6vslot9EPv")
#define LOM_BIND_10 __asm__("__ZN7Holder67vslot10El")
#define LOM_BIND_11 __asm__("__ZN5BldgC7vslot11Ev")
#define LOM_BIND_12 __asm__("__ZN5BldgC7vslot13Ei")
#define LOM_BIND_13 __asm__("__ZN5BldgC7vslot14Ev")
#define LOM_BIND_14 __asm__("__ZN5BldgC7vslot15Ev")
#define LOM_BIND_16 __asm__("__ZN7Holder67vslot17EP2Dc")
#define LOM_BIND_17 __asm__("__ZN7Holder67vslot18EPi")
#define LOM_BIND_18 __asm__("__ZN5BldgC7vslot19Ev")
#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
#include "../../include/lom/lp64.h"
struct Val {
    int t;
    int v;
};
struct Ow {
    ~Ow(); virtual void scalar_dtor_slot(unsigned);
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
    virtual int v16(int *);
};
struct VM : GameScript {
    void f40adb0(Val *) __asm__("__lom_abi_bc09d13cdd");
};
struct BV : Entity {
    void f4fd4b0(int *) __asm__("__ZN7Holder67vslot16EPi");
};
struct BldgC : BV {
    virtual int vslot16(int *p);
};
extern int g_578f58;
extern int g_578f5c;
extern VM *g_5a7b78;
int __cdecl f4026a0(Val *, int *, int *, int *) __asm__("__Z19script_value_decodePK11ScriptValuePiS2_Pf");
#define POP(vm, var) \
    do { \
        if (PF(vm, int, 0x54) < PF(vm, int, 0x58)) { \
            int n = ++PF(vm, int, 0x54); \
            int *st = PF(vm, int *, 0x50); \
            var.t = st[n * 2 - 2]; \
            var.v = st[n * 2 - 1]; \
        } else { \
            vm->raise_error(6); \
            var.t = 0; \
        } \
    } while (0)
int BldgC::vslot16(int *p)
{LOM_UNSHIFTED("src/eng/441000_bldg_vslot16_441000.cpp: view parted base: T:ArmyA@src/eng/441000_bldg_vslot16_441000.cpp + 0x0 as T:Entity@src/eng/441000_bldg_vslot16_441000.cpp");
    struct Fr {
        int s10; int  s14; int  s18; int  s1c; int  s20; int  s24;
        Val u;
        int loc[5];
    } f;
    VM *vm;
    int one = 1;
    int *pp = p;
    f4fd4b0(pp);
    if ((g_578f58 & 0xff) == 6) {
    if (g_578f58 & 0x100)
        return 0;
    vm = g_5a7b78;
    if (PF(vm, int, 168)) {
        int n = --PF(vm, int, 168);
        int *st = PF(vm, int *, 160);
        lom_cst(8, &(st[(((lom_ix(n * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (one));
        lom_cst(8, &(st[(((lom_ix(n * 2 + 1) * 4 - 4) / 8 * 16 + 8) / 4)]),  (lom_cld(8, &(id))));
    } else {
        PF(vm, int, 248) = 3;
        vm->script_report_4d4550();
        PF(vm, int, 248) = 0;
        PF(vm, int, 288) = 0;
    }
    {
        int z = g_578f58;
        g_5a7b78->exec_value_sv_2(z, LOM_SVSTORED(g_578f5c));
    }
    vm = g_5a7b78;
    do { if (PF(vm, int, 168) < PF(vm, int, 172)) { int n = ++PF(vm, int, 168); int *st = PF(vm, int *, 160); f.u.t = lom_cld(8, &(st[(((lom_ix(n * 2 - 2) * 4 - -8) / 8 * 16 + -16) / 4)])); f.u.v = lom_cld(8, &(st[(((lom_ix(n * 2 - 1) * 4 - -4) / 8 * 16 + -8) / 4)])); } else { vm->raise_error(6); f.u.t = 0; } } while (0);
    if (!f4026a0((Val *)LOM_SVWIDE(f.u), &f.s24, &f.s1c, &f.s20)) {
        vm->raise_error(0xe);
        return 0;
    }
    vm = g_5a7b78;
    do { if (PF(vm, int, 168) < PF(vm, int, 172)) { int n = ++PF(vm, int, 168); int *st = PF(vm, int *, 160); f.u.t = lom_cld(8, &(st[(((lom_ix(n * 2 - 2) * 4 - -8) / 8 * 16 + -16) / 4)])); f.u.v = lom_cld(8, &(st[(((lom_ix(n * 2 - 1) * 4 - -4) / 8 * 16 + -8) / 4)])); } else { vm->raise_error(6); f.u.t = 0; } } while (0);
    if (!f4026a0((Val *)LOM_SVWIDE(f.u), &f.s20, &f.s18, &f.s24)) {
        vm->raise_error(0xe);
        return 0;
    }
    vm = g_5a7b78;
    do { if (PF(vm, int, 168) < PF(vm, int, 172)) { int n = ++PF(vm, int, 168); int *st = PF(vm, int *, 160); f.u.t = lom_cld(8, &(st[(((lom_ix(n * 2 - 2) * 4 - -8) / 8 * 16 + -16) / 4)])); f.u.v = lom_cld(8, &(st[(((lom_ix(n * 2 - 1) * 4 - -4) / 8 * 16 + -8) / 4)])); } else { vm->raise_error(6); f.u.t = 0; } } while (0);
    if (!f4026a0((Val *)LOM_SVWIDE(f.u), &f.s20, &f.s14, &f.s24)) {
        vm->raise_error(0xe);
        return 0;
    }
    vm = g_5a7b78;
    LOM_SVPOP8(vm, &f.u);
    if (f4026a0((Val *)LOM_SVWIDE(f.u), &f.s20, &f.s10, &f.s24)) {
        vm = g_5a7b78;
        LOM_SVPOP8(vm, &f.u);
        if (f4026a0((Val *)LOM_SVWIDE(f.u), &f.s20, (int *)&p, &f.s24)) {
            pp[0] = *(int *)&p;
            pp[1] = f.s10;
            pp[2] = f.s14;
            pp[3] = f.s18;
            pp[4] = f.s1c;
            Ow *o = (Ow *)lom_cld(8, &(owner));
            if (o && o->v16(f.loc)) {
                for (int i = 0; i < 5; i++)
                    pp[i] += f.loc[i];
            }
            return 1;
        }
    }
    PF(vm, int, 248) = 0xe;
    vm->script_report_4d4550();
    PF(vm, int, 248) = 0;
    PF(vm, int, 288) = 0;
    }
    return 0;
}

__asm__(".weak_definition __ZTV5BldgC");
