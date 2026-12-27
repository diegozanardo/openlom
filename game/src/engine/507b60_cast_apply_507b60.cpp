#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_input.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#include "../../include/lom/uslot.h"
#include "../../include/lom/types/c_g8bs.h"
#endif
#define D5PUSH(vm, X) \
    do { \
        ScriptValue v_; \
        v_.tag = 1; \
        v_.i = (X); \
        if ((vm)->sp != 0) { \
            ScriptValue *s_ = (vm)->stack; \
            int n_ = (vm)->sp - 1; \
            (vm)->sp = n_; \
            s_[n_] = v_; \
        } else { \
            (vm)->throw_error(3); \
        } \
    } while (0)
struct D5Vo {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int owner_idx();
};
struct __attribute__((aligned(8))) D5Pl {
    char p00[0x34];
    char lom_gap_0[52]; char b34[1];
    void f4bcb90(int o) __asm__("__ZN4G8Tn7f4bcb90Ei");
    int f4bcb60(int o) __asm__("__ZN4G8Tn7f4bcb60Ei");
};
struct D5Sk {
    void f49f320(int a, int b, int c) __asm__("__ZN5G7Att7f49f320Eiii");
};
struct __attribute__((aligned(8))) D5Pa {
    char p00[0x18];
    D5Sk b18;
    char p19[0x5f];
    int f78;
    char lom_gap_0[4]; G8Bs b7c;
};
struct D5Nd {
    char p00[0x10];
    unsigned f10;
    D5Nd *f14;
};
struct __attribute__((aligned(8))) D5E {
    char p00[0x48];
    char lom_gap_0[72]; int f48;
    char lom_gap_1[4]; int f4c;
    void f507b00(int a) __asm__("__ZN6G11Own20set_node_bits_507b00Ei");
};
struct D5Ls {
    D5E *f4fbed0(D5E *p) __asm__("__ZN5G10Ls15lst_find_4fbed0EP5G10Fe");
};
struct D5Gm {
    char p00[0x5068];
    char pl[1];
    D5E *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
    D5Vo *f482ac0(int id, int k);
};
extern D5Gm g_5aa12c;
extern D5Ls g_5ae974;
extern int g_5aee70;
extern GameScript *g_5a7b78;
extern int g_5a7cdc, g_5a7ce0;
static D5Pl *D5PL(void *g, int i)
{
    if (i < 0 || i >= 0x10)
        return 0;
    return (D5Pl *)((char *)g + ((lom_ix(i * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256));
}
static D5Pa *D5PA(D5Pl *pl, int i)
{
    if (i < 0 || i >= 0x10)
        return 0;
    return (D5Pa *)((char *)pl + ((lom_ix(i * 0x88) - 0) / 136 * 152 + 0) + (3440));
}
struct D5Th {
    int cast_apply_507b60(int *m);
    D5E *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
    D5Vo *f482ac0(int id, int k) __asm__("__ZN9GameState4findEii");
};
int D5Th::cast_apply_507b60(int *m)
{
    int mode = (LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:105: []: object of unknown layout"), m[3]);
    if (mode == 1) {
        if ((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:107: []: object of unknown layout"), m[4]) == 4) {
            D5E *a = g_5aa12c.f485080(m[0], 0x2f);
            if (a != 0)
                a->f507b00((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:110: []: object of unknown layout"), m[1]));
            D5Vo *o = f482ac0((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:111: []: object of unknown layout"), m[1]), 3);
            f485080((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:112: []: object of unknown layout"), m[1]), 0x2f);
            int cnt = g_5aee70;
            if (o != 0) {
                D5Pl *pa = D5PL(this, a->f48);
                D5Pl *pb = D5PL(this, o->owner_idx());
                if (pa != 0 && pb != 0) {
                    pa->f4bcb90(o->owner_idx());
                    pb->f4bcb90(a->f48);
                    D5Pa *blk = D5PA(pa, o->owner_idx());
                    int i;
                    if (blk != 0) {
                        for (i = 0; i < cnt; i++) {
                            if (((G8Bs *)pb->b34)->f4beef0(i) != 0) {
                                if (blk->b7c.f4beef0(i) == 0)
                                    blk->b7c.f4bef40(i);
                            }
                        }
                        for (i = 0; i <= 4; i++)
                            blk->b18.f49f320(i, 100, 100);
                        blk->f78 = 0;
                    }
                    D5E *e = g_5ae974.f4fbed0(0);
                    while (e != 0) {
                        D5E *nx = g_5ae974.f4fbed0(e);
                        int k;
                        for (k = 0; k < a->f4c; k++) {
#ifdef __LP64__
                            D5Nd *nd = (D5Nd *)*lom_uref(lom_urow(e, k), 0x1c);
#else
                            D5Nd *nd = *(D5Nd **)((char *)e + 0xe0 + k * 0x4c);
#endif
                            for (; nd != 0; nd = nd->f14) {
                                unsigned bit = 1 << ((char)a->f48 + 8 & 0x1f);
                                char c = o->owner_idx();
                                unsigned fl = nd->f10;
                                if ((fl & 1 << (c + 8 & 0x1f)) != 0 && (fl & bit) == 0)
                                    nd->f10 = bit | fl;
                            }
                        }
                        e = nx;
                    }
                    unsigned char *fp = (unsigned char *)this + (38176);
                    D5Pa *bq = D5PA(pb, 0);
                    for (i = 0; i < 0x10; i++) {
                        if (i != a->f48 && i != o->owner_idx() && (*fp & 1) != 0 && i != 0xf) {
                            int r = pb->f4bcb60(i);
                            int j = 0;
                            if (r > 0)
                                pa->f4bcb90(i);
#ifdef __LP64__
                            D5Pa *x = D5PA(pa, i);
                            D5Pa *y = D5PA(pb, i);
#else
                            D5Pa *x = (i < 0 || i >= 0x10) ? (D5Pa *)0 : (D5Pa *)((char *)pa + ((char *)bq - (char *)pb));
                            D5Pa *y = (i < 0 || i >= 0x10) ? (D5Pa *)0 : bq;
#endif
                            if (x != 0 && y != 0 && cnt > 0) {
                                do {
                                    if (y->b7c.f4beef0(j) != 0) {
                                        if (x->b7c.f4beef0(j) == 0)
                                            x->b7c.f4bef40(j);
                                    }
                                    j++;
                                } while (j < cnt);
                            }
                        }
                        fp += (8384);
                        bq = (D5Pa *)((char *)bq + 0x88);
                    }
                }
            }
        }
    } else if (mode == 3) {
        if ((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:185: []: object of unknown layout"), m[4]) == -2) {
            D5E *a = g_5aa12c.f485080((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:186: []: object of unknown layout"), m[1]), 0x2f);
            if (a != 0)
                *((char *)a + (2396)) += 1;
        }
    } else if (mode == 4) {
        if ((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:191: []: object of unknown layout"), m[4]) == -2) {
            D5E *a = g_5aa12c.f485080((LOM_UNSHIFTED("src/eng/507b60_cast_apply_507b60.cpp:192: []: object of unknown layout"), m[1]), 0x2f);
            if (a != 0)
                *((char *)a + (2396)) += 1;
        }
    }
    GameScript *vm;
    int q;
    for (q = 0; q < 5; q++) {
        vm = g_5a7b78;
        D5PUSH(vm, m[q]);
    }
    g_5a7b78->exec_value(g_5a7cdc, LOM_GPAY(g_5a7ce0));
    return 1;
}
