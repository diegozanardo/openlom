#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
struct E1VmQ : GameScript {
    void f40adb0(ScriptValue *out) __asm__("__lom_abi_bc09d13cdd");
};
struct E1Ob {
    int f427e40() __asm__("__ZN8G1CRec807f427e40Ev");
    int f451970() __asm__("__ZN4Self14city_tu_451970Ev");
    int f440e90() __asm__("__ZN4Self14bldg_tu_440e90Ev");
    int f50fe80() __asm__("__ZN4Self17tsprite_tu_50fe80Ev");
    int f421960() __asm__("__ZN4Self14army_tu_421960Ev");
};
struct __attribute__((aligned(8))) E1Sl {
    char p[0x4c];
    int f5221f0(int a, int b) __asm__("__lom_abi_af2c2996b6");
char lom_gap_0[44]; };
struct __attribute__((aligned(8))) E1En : E1Ob {
    char p0[0xc4];
    char lom_gap_0[188]; E1Sl sl[1];
};
struct E1Nd {
    int first;
};
struct E1Cs {
    E1En *f482ac0(int a, int b) __asm__("__ZN9GameState4findEii");
    E1Nd *f4298a0(int id, int *o1, int *o2) __asm__("__ZN7G1DTab224art_find_in_table_4298a0EiPiS0_");
};
struct __attribute__((aligned(8))) E1Rr {
    char p0[0x8c];
    char lom_gap_0[108]; unsigned tg;
    char lom_gap_1[4]; int pl;
};
struct E1Nn {
    E1Rr *f4efe80(int i) __asm__("__ZN1T12cls4_get_recEi");
};
struct E1It {
    short id;
    char p2;
    char p3;
    char kind;
    char sub;
    int item_dispatch();
    void f432be0() __asm__("__ZN8G2aBItem7f432be0Ev");
};
extern E1VmQ *g_5a7b78;
extern E1Cs g_5aa12c;
extern E1Nn g_5aee6c;
extern int g_578a68, g_578a6c;
extern int g_5789c8, g_5789cc;
extern int g_5789c0, g_5789c4;
extern int g_5789d8, g_5789dc;
lom_iptr __cdecl f427b80(int a) __asm__("__Z19art_type_def_427b80i");
#define E1PUSH(val) \
    do { \
        ScriptValue sv_; \
        sv_.tag = 1; \
        sv_.i = (val); \
        E1VmQ *v_ = g_5a7b78; \
        if (v_->sp != zz) { \
            ScriptValue *s_ = v_->stack; \
            int n_ = v_->sp - 1; \
            v_->sp = n_; \
            s_[n_] = sv_; \
        } else { \
            v_->raise_error(3); \
        } \
    } while (0)
int E1It::item_dispatch()
{
    E1VmQ *vm;
    int zz = 0;
    struct Fr {
        int res;
        int w[2];
        int o2; int  o1;
        ScriptValue tmp;
    } f;
    f.res = zz;
    int ok;
    switch (kind) {
    case 1:
        E1PUSH((int)id);
        g_5a7b78->exec_value(g_578a68, LOM_GPAY(g_578a6c));
        vm = g_5a7b78;
        vm->f40adb0(&f.tmp);
        ok = script_value_decode(&f.tmp, &f.res, &f.w[1], (float *)&f.w[0]);
        break;
    case 2:
        E1PUSH((int)id);
        g_5a7b78->exec_value(g_5789c8, LOM_GPAY(g_5789cc));
        vm = g_5a7b78;
        vm->f40adb0(&f.tmp);
        ok = script_value_decode(&f.tmp, &f.res, &f.w[0], (float *)&f.w[1]);
        break;
    case 3:
        E1PUSH((int)id);
        g_5a7b78->exec_value(g_5789c0, LOM_GPAY(g_5789c4));
        vm = g_5a7b78;
        vm->f40adb0(&f.tmp);
        ok = script_value_decode(&f.tmp, &f.res, &f.w[0], (float *)&f.w[1]);
        break;
    case 4:
        g_5a7b78->push(1, LOM_SVN(id));
        g_5a7b78->exec_value(g_5789d8, LOM_GPAY(g_5789dc));
        vm = g_5a7b78;
        vm->f40adb0(&f.tmp);
        ok = script_value_decode(&f.tmp, &f.res, &f.w[0], (float *)&f.w[1]);
        break;
    case 5: {
        f432be0();
        E1En *e = g_5aa12c.f482ac0(id, zz);
        if (e == (E1En *)zz)
            return 0;
        int ix = sub;
        return e->sl[ix].f5221f0(id, ix);
    }
    case 6: {
        E1Rr *r = g_5aee6c.f4efe80(id);
        g_5a7b78->exec_value(r->tg, LOM_SVSTORED(r->pl));
        vm = g_5a7b78;
        vm->f40adb0(&f.tmp);
        ok = script_value_decode(&f.tmp, &f.res, &f.w[0], (float *)&f.w[1]);
        break;
    }
    case 7: {
        lom_iptr o = 0;
        E1Nd *n = g_5aa12c.f4298a0(id, &f.o1, &f.o2);
        if (n != 0)
            o = f427b80(n->first);
        if (o == 0)
            return 0;
        return ((E1Ob *)o)->f427e40();
    }
    case 8:
        return g_5aa12c.f482ac0(id, 3)->f451970();
    case 9:
        return g_5aa12c.f482ac0(id, 2)->f440e90();
    case 10:
        f432be0();
        return g_5aa12c.f482ac0(id, zz)->f421960();
    case 11:
        return g_5aa12c.f482ac0(id, 1)->f50fe80();
    default:
        return 0;
    }
    if (ok == 0) {
        vm->throw_error(0xe);
        return 0;
    }
    return f.res;
}
