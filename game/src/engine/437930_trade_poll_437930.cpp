#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/tips_text.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/direct.h"
#ifdef __LP64__
#include "../../include/lom/uslot.h"
#endif
struct E1Vq {
    char p00[0x50];
    char lom_gap_0[80]; struct E1Sq { unsigned tag; lom_iptr val; } *stack;
    int sp;
    int lim;
    char p5c[0x90 - 0x5c];
    char lom_gap_1[20]; int err;
    char lom_gap_2[4]; char p94[0xa4 - 0x94];
    char lom_gap_3[16]; int aux;
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d05e0(unsigned tag, int *p) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
struct E1Jb {
    int a, b, c, d, e, f, g, h, i;
    char pad[0xec - 0x24];
    int j;
    void *cb;
    void *arg;
};
struct E1Cr {
    int f47bf30() __asm__("__ZN5G4CL17f47bf30Ev");
    int f47bf70() __asm__("__ZN5G4CL27f47bf70Ev");
    int f47be80(E1Jb *j) __asm__("__ZN5G4CLQ7f47be80EPv");
};
struct E1Sx {
    void f4381d0() __asm__("__ZN4G2BQ7f4381d0Ev");
    void f438230(int *o, int a, int b, unsigned c) __asm__("__ZN4G2BQ7f438230EP8G2BArmySiij");
    void f4385d0(int a, unsigned b, unsigned c) __asm__("__ZN4G2BQ7f4385d0Eiij");
};
struct E1Ou {
    int f51c170() __asm__("__ZN5G11Ch10chk_51c170Ev");
    int f420b80(int a, int b, unsigned c, int d, int e, int f) __asm__("__ZN5ArmyW14army_tu_420b80Eiiiiii");
    int *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    __int64 f5221f0(int a, int b) __asm__("__lom_abi_af2c2996b6");
    void f4bbb70(int *a, int *b) __asm__("__ZN10E2Tn4bbb7019tn_find_slot_4bbb70EPiS0_");
};
struct E1Cc {
    int *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
};
struct E1Tr {
    void trade_poll();
    unsigned f437680(int *u) __asm__("__ZN6G2BSel7f437680EP10G2BSelArmy");
    int f437760() __asm__("__ZN6G2BSel7f437760Ev");
    int f4c50a0(int *a, int *b) __asm__("__ZN4G9Cq7f4c50a0EPcPi");
    static void f437fa0();
};
extern E1Vq *g_5a7b78;
extern E1Cc g_5aa12c;
extern EntityTable g_5ae974;
extern E1Cr g_5cc9e8;
extern int g_5cca50;
extern char g_5af194[];
#define E1F(o) (*(int *)((char *)this + (o)))
#define E1PUSH(T, V) \
    do { \
        E1Vq *vm = g_5a7b78; \
        if (vm->sp != 0) { \
            int s = vm->sp - 1; \
            vm->sp = s; \
            vm->stack[s].tag = T; \
            vm->stack[s].val = V; \
        } else { \
            vm->err = 3; \
            vm->f4d4550(); \
            vm->err = 0; \
            vm->aux = 0; \
        } \
    } while (0)

void E1Tr::trade_poll()
{
    void *cs = (char *)this + (48);
    int *lp;
    int *cur;
    int i, j, best, bi, bj, bscore;
    EnterCriticalSection(cs);
    int st = E1F(72);
    LeaveCriticalSection(cs);
    if (st == 1)
        return;
    if (E1F(72) != 2)
        goto L_poll;
    {
        unsigned mode = E1F(88) & 0xff;
        if (mode == 0) {
            E1Sx *sub = (E1Sx *)((char *)this + (120));
            sub->f4381d0();
            int sel = -1;
            int k = 0;
            if (0 < E1F(304)) {
                int off = 0;
                int prev = -0x10;
                do {
                    int *u = g_5aa12c.f485080(*(int *)(off + (lom_cld(8, &(*(int *)((char *)this + (296)))))), 0x2f);
                    if (u != 0 && ((E1Ou *)u)->f51c170() != 0) {
#ifdef __LP64__
                        char *base = *(char **)&E1F(296);
#else
                        int base = E1F(0x10c);
#endif
                        int a = *(int *)(off + 8 + base);
                        if (a < 0x7ffffffe) {
                            int b = *(int *)(off + 0xc + base);
                            if (b < E1F(84)) {
                                unsigned m = f437680(u);
                                sub->f438230(u, *(int *)(off + 8 + (lom_cld(8, &(*(int *)((char *)this + (296)))))), (*(int *)((char *)this + (88))), m);
                            } else if (sel < 0) {
                                sel = k;
                                prev = off;
                            } else {
                                int pa = *(int *)(prev + 8 + base);
                                if (a < pa || (*(int *)(prev + 0xc + base) < b && a == pa)) {
                                    sel = k;
                                    prev = off;
                                }
                            }
                        }
                    }
                    k++;
                    off += 0x10;
                } while (k < E1F(304));
            }
            if (sel < 0) {
                sub->f4385d0(E1F(84), E1F(80), E1F(88));
            } else {
                int *u = g_5aa12c.f485080(*(int *)((lom_cld(8, &(*(int *)((char *)this + (296))))) + sel * 0x10), 0x2f);
                unsigned m = f437680(u);
                if ((E1F(88) & 0x1000) != 0) {
                    int n = 0;
                    int pick = -1;
                    int score = 9999;
                    if (0 < u[(38)]) {
#ifdef __LP64__
                        char *rec = lom_urow(u, 0);
                        do {
                            if ((m & (1 << (n & 0x1f))) != 0) {
                                __int64 v = ((E1Ou *)rec)->f5221f0(u[(20)], n);
                                if ((int)v < score) {
                                    score = (int)v;
                                    pick = n;
                                }
                            }
                            n++;
                            rec = lom_urow_step(rec, 1);
                        } while (n < u[(38)]);
#else
                        int *rec = u + 0x31;
                        do {
                            if ((m & (1 << (n & 0x1f))) != 0) {
                                __int64 v = ((E1Ou *)rec)->f5221f0(u[10], n);
                                if ((int)v < score) {
                                    score = (int)v;
                                    pick = n;
                                }
                            }
                            n++;
                            rec += 0x13;
                        } while (n < u[0x13]);
#endif
                    }
                    m = 1 << (pick & 0x1f);
                }
                int *o = g_5ae974.get_2(E1F(80));
                if (o != 0)
                    ((E1Ou *)u)->f420b80(o[( 14 )], 0x10040, m, E1F(80), -1, 0);
            }
        } else if (mode == 1) {
            int k = 0;
            int pk = -1;
            int *pu = 0;
            if (0 < E1F(304)) {
                int off = 0;
                int prev = -0x10;
                do {
                    int *u = g_5aa12c.f485080(*(int *)(off + (lom_cld(8, &(*(int *)((char *)this + (296)))))), 0x2f);
                    if (u != 0) {
                        int a = *(int *)(off + 8 + (lom_cld(8, &(*(int *)((char *)this + (296))))));
                        if (a < 0x7ffffffe && (pk < 0 || a < *(int *)(prev + 8 + (lom_cld(8, &(*(int *)((char *)this + (296)))))))) {
                            prev = off;
                            pu = u;
                            pk = k;
                        }
                    }
                    k++;
                    off += 0x10;
                } while (k < E1F(304));
            }
            do { E1Vq *vm = g_5a7b78; if (vm->sp != 0) { int s = vm->sp - 1; vm->sp = s; lom_cst(8, &(vm->stack[s].tag),  (1)); vm->stack[s].val = (*(int *)((char *)this + (80))); } else { vm->err = 3; vm->f4d4550(); vm->err = 0; vm->aux = 0; } } while (0);
            do { E1Vq *vm = g_5a7b78; if (vm->sp != 0) { int s = vm->sp - 1; vm->sp = s; lom_cst(8, &(vm->stack[s].tag),  (1)); vm->stack[s].val = (*(int *)((char *)this + (108))); } else { vm->err = 3; vm->f4d4550(); vm->err = 0; vm->aux = 0; } } while (0);
            if (pu == 0) {
                do { E1Vq *vm = g_5a7b78; if (vm->sp != 0) { int s = vm->sp - 1; vm->sp = s; lom_cst(8, &(vm->stack[s].tag),  (1)); vm->stack[s].val = -1; } else { vm->err = 3; vm->f4d4550(); vm->err = 0; vm->aux = 0; } } while (0);
            } else {
                do { E1Vq *vm = g_5a7b78; if (vm->sp != 0) { int s = vm->sp - 1; vm->sp = s; lom_cst(8, &(vm->stack[s].tag),  (1)); vm->stack[s].val = lom_cld(8, &(pu[(20)])); } else { vm->err = 3; vm->f4d4550(); vm->err = 0; vm->aux = 0; } } while (0);
            }
            { extern unsigned long lom_sv_unbox(unsigned, unsigned) __asm__("_lom_sv_unbox"); g_5a7b78->f4d05e0(E1F(100), (int *)lom_sv_unbox(E1F(100), E1F(104))); }
        }
        E1F(72) = 0;
    }
L_poll:
    if (g_5cc9e8.f47bf30() == 0 && g_5cc9e8.f47bf70() == 0 && g_5cca50 == 0) {
        int *pl = (int *)((char *)this + (76));
        int lim = 0x24;
        int r = f4c50a0(pl, &lim);
        while (r != 0) {
            int idx = *pl;
            char *pp;
            if (idx < 0 || idx > 0xf)
                pp = 0;
            else
                pp = g_5af194 + ((lom_ix(idx * 0x1d84) - 0) / 7556 * 8384 + 0);
            if (pp != 0 && f437760() != 0) {
                int *bestu = 0;
                int bestn = 0;
                g_5ae974.lst_find_4fbed0(0);
                int *rec;
                if ((char)E1F(88) == 0) {
                    struct { int b, pad, a; } T;
                    ((E1Ou *)pp)->f4bbb70(&T.a, &T.b);
                    int *u = (int *)(ArmyA *)g_5aa12c.f485080(T.a, 0x2f);
                    if (u == 0)
                        goto L_next;
#ifdef __LP64__
                    rec = (int *)lom_urow(u, T.b);
#else
                    rec = u + T.b * 0x13 + 0x31;
#endif
                } else {
                    int *u = (int *)(ArmyA *)g_5aa12c.f485080(E1F(80), 0x2f);
                    if (u == 0)
                        goto L_next;
                    int n = 0;
                    int fnd = -1;
                    if (0 < u[(38)]) {
                        do {
                            fnd = n;
                            if ((E1F(108) & (1 << (n & 0x1f))) != 0)
                                break;
                            n++;
                            fnd = -1;
                        } while (n < u[(38)]);
                    }
                    if (fnd < 0)
                        goto L_next;
#ifdef __LP64__
                    rec = (int *)lom_urow(u, fnd);
#else
                    rec = u + fnd * 0x13 + 0x31;
#endif
                }
                {
                    int *ref = ((E1Ou *)rec)->f521e00();
                    int *c = g_5ae974.lst_find_4fbed0(0);
                    while (c != 0) {
                        if (c[( 14 )] != E1F(112)) {
                            int *cr = ((E1Ou *)lom_urow(c, 0))->f521e00();
                            int score;
                            if (cr == ref) {
                                score = 0x21;
                            } else {
                                score = 0;
                                int q = 0;
                                int *pq = ref + (147);
                                do {
                                    int x, y;
                                    if (q < 0 || q > 0x1f)
                                        x = 0;
                                    else
                                        x = *(int *)(((char *)cr - (char *)ref) + (char *)pq);
                                    if (q < 0 || q > 0x1f)
                                        y = 0;
                                    else
                                        y = *pq;
                                    if (x == y)
                                        score++;
                                    q++;
                                    pq++;
                                } while (q < 0x20);
                            }
                            if (c[(36)] == *pl)
                                score++;
                            if (bestu == 0 || bestn < score) {
                                bestu = c;
                                bestn = score;
                            }
                        }
                        c = g_5ae974.lst_find_4fbed0(c);
                    }
                    if (bestu != 0) {
                        E1Jb jb;
                        jb.a = lom_cld(8, &(bestu[(20)]));
                        jb.b = -1;
                        jb.c = -1;
                        jb.e = lom_cld(8, &(bestu[(14)]));
                        jb.f = E1F(112);
                        jb.g = 0;
                        jb.h = -1;
                        jb.i = -1;
                        jb.j = 0x20;
                        (void)0;
                        { extern void lom_job_set(void *, int, int) __asm__("_lom_job_set"); extern int lom_cb_reg(void *) __asm__("_lom_cb_reg"); lom_job_set(&jb, 2, lom_cb_reg(this)); }
                        EnterCriticalSection(cs);
                        if (g_5cc9e8.f47be80(&jb) != 0)
                            E1F(72) = 1;
                        LeaveCriticalSection(cs);
                        if (E1F(72) == 1)
                            return;
                    }
                }
            }
        L_next:
            r = f4c50a0(pl, &lim);
        }
    }
}
