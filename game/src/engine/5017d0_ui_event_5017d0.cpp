#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/file_windows.h"
#include "../../include/lom/types/app_obj.h"
#include "../../include/lom/types/c_g4cuicall.h"
struct __attribute__((aligned(8))) L5Un {
    char p00[4];
    char lom_gap_0[4]; int m04;
    char lom_gap_1[4]; char p08[0x1c - 8];
    char lom_gap_2[20]; int m1c;
    char lom_gap_3[4]; char p20[8];
    char lom_gap_4[8]; int m28;
    char lom_gap_5[4]; char p2c[0x44 - 0x2c];
    char lom_gap_6[24]; int m44;
    char lom_gap_7[4]; int m48;
    char lom_gap_8[4]; char p4c[0x54 - 0x4c];
    char lom_gap_9[8]; int m54;
    char lom_gap_10[4]; char p58[0x5dc - 0x58];
    L5Un() __asm__("__ZN5ArmyCC1Ev");
    ~L5Un() __asm__("__ZN5ArmyCD1Ev");
    int f4154a0() __asm__("__ZN5ArmyH14army_tu_4154a0Ev");
    int f415610(L5Un *) __asm__("__ZN5ArmyH14army_tu_415610EPS_");
    void f415170(L5Un *, unsigned) __asm__("__ZN5ArmyU14army_tu_415170EPS_j");
    int f420890(int) __asm__("__ZN4Self14army_tu_420890Ei");
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
    int f4205e0() __asm__("__ZN6ArmySl16army_slot_4205e0Ev");
    void f4117f0(int) __asm__("__ZN5ArmyH14army_tu_4117f0Ej");
char lom_gap_11[828]; };
struct L5Tb {
    L5Un *f482ac0(int, int) __asm__("__ZN9GameState4findEii");
    L5Un *f485080(int, int) __asm__("__ZN9GameState11lookup_armyEii");
    L5Un *f4f6000(int) __asm__("__ZN11EntityTable3getEi");
    void f45c460(int, int) __asm__("__ZN8G3MState21combat_pair_armies_atEii");
};
struct L5Mp {
    int f4a6e60(int, int) __asm__("__ZN3Map7find_idEii");
    int f4a6180(int, int) __asm__("__ZN10MapX4a61809fn_4a6180Eii");
};
struct L5Sl {
    int owner;
    char p04[0x2e8 - 4];
    int state;
    int f52d140() __asm__("__ZN4G12Z7f52d140Ev");
    unsigned f52d190() __asm__("__ZN5G12Z57f52d190Ev");
    void f52d400(int) __asm__("__ZN3D2Q14bt_swap_targetEi");
    void f52c0c0(int, int, int, int, int) __asm__("__ZN4E4Gg17group_move_52c0c0Eiiiii");
    void f52e480(L5Un *) __asm__("__ZN5G12Z67f52e480EP7G12Un48");
    void f52e390(L5Un *) __asm__("__ZN5G12Z67f52e390EP7G12Un48");
    void f52e400(L5Un *) __asm__("__ZN5G12Z67f52e400EP7G12Un48");
    void f52e610(L5Un *) __asm__("__ZN5G12Z67f52e610EP7G12Un48");
    void f52e320(L5Un *) __asm__("__ZN5G12Z67f52e320EP7G12Un48");
    void f52e500(L5Un *) __asm__("__ZN5G12Z67f52e500EP7G12Un48");
    void f52e6d0(L5Un *) __asm__("__ZN4D2Z79sq_rotateEP7G12Un48");
    void f52e830(int, int, int) __asm__("__ZN4D2Zn7sq_nearEiii");
    void f52e8f0(int, int, int) __asm__("__ZN4D2Zm12sq_near_unitEiii");
};
struct L5Gs {
    int a;
    void f52ec70(L5Un *) __asm__("__ZN7L52ec707f52ec70EPv");
    void f52ece0(short) __asm__("__ZN5G12Z67f52ece0Ei");
    void f52ed30(short) __asm__("__ZN5G12Z67f52ed30Ei");
    void f52eb90(L5Un *) __asm__("__ZN5G12Z67f52eb90El");
    void f52ec00(L5Un *) __asm__("__ZN5G12Z67f52ec00El");
};
static inline int d5_same(LoB *t, unsigned f, int la, int le)
{
    if (f & 0x100000)
        return 1;
    int m = f & 0x40000;
    if (m && (f & 0x80000))
        return 1;
    if (m) {
        if (t->ready == 0)
            t->f4c6660();
        if (la >= 0 && le >= 0 && la < t->n && le < t->n)
            return t->eqb(la, le);
        return 0;
    }
    if (f & 0x80000) {
        if (t->ready == 0)
            t->f4c6660();
        if (la >= 0 && le >= 0 && la < t->n && le < t->n)
            return t->eqc(la, le);
        return 0;
    }
    return 0;
}
extern int g_573418;
extern int g_57341c;
extern char g_5a79e4;
extern L5Tb g_5aa12c;
#define L5RT ((G4CUiCall *)((char *)this + 0x2531c))
#define L5TB ((L5Tb *)((char *)this + 0x25644))
#define L5MP ((L5Mp *)((char *)this + 0x29e70))
#define L5LB ((LoB *)((char *)this + 0x2a41c))
#define L5SL ((L5Sl *)((char *)this + sel * 0x400 + 0x232a8))
#define L5GS ((L5Gs *)&g_5a7d90[g_5a7d8c])
int AppObj::ui_event_5017d0(int msg, int x, int y)
{
    L5Un lo;
    L5Un *cur;
    L5Un *q;
    L5Un *u;
    int c;
    int sm;
    unsigned r;
    int have = 0;
    if (f2a698)
        return 1;
    if (f1b8 == 0 && msg == 0x200) {
        int st = ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->state;
        if (st != 2) {
            if (st != 3 || (x == g_573418 && y == g_57341c))
                return 0;
            g_573418 = x;
            g_57341c = y;
            c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
            u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
            if (u == 0) {
                u = ((L5Tb *)((char *)this + (154920)))->f482ac0(((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d140(), 0);
                if (u != 0) {
                    int cell = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
                    sm = d5_same(((LoB *)((char *)this + (186456))), u->m54, u->m1c, cell);
                    ((G4CUiCall *)((char *)this + (153792)))->f472740(sm ? 0x33 : 0x34);
                    return 0;
                }
            } else if (u->m48 != ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->owner) {
                if (u->f407d50() == 0) {
                    u = ((L5Tb *)((char *)this + (154920)))->f482ac0(((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d140(), 0);
                    if (u == 0 || u->f4205e0() == 0)
                        ((G4CUiCall *)((char *)this + (153792)))->f472740(1);
                    else
                        ((G4CUiCall *)((char *)this + (153792)))->f472740(8);
                    return 0;
                }
                u = ((L5Tb *)((char *)this + (154920)))->f482ac0(((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d140(), 0);
                ((G4CUiCall *)((char *)this + (153792)))->f472740(u ? 0x33 : 0x34);
                return 0;
            }
            ((G4CUiCall *)((char *)this + (153792)))->f472740(0x2b);
            return 0;
        }
        if (x == g_573418 && y == g_57341c)
            return 0;
        g_573418 = x;
        g_57341c = y;
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        q = ((L5Tb *)((char *)&g_5aa12c + (29656)))->f4f6000(c);
        cur = 0;
        u = ((L5Tb *)((char *)this + (154920)))->f485080(((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d140(), 0x2f);
        if (u != 0) {
            unsigned k = ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d190();
            if (k == 0)
                k = 0xffffffff;
            u->f415170(&lo, k);
            cur = &lo;
            have = 1;
        }
        if (q == 0) {
            if (cur == 0) {
                r = 0x2b;
            } else {
                c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
                if (cur->f4154a0() == 0) {
                    unsigned f = cur->m54;
                    if ((f & 0x100000) == 0x100000)
                        r = cur->f420890(c) == 0 ? 0x4d : 0x4c;
                    else if ((f & 0x80000) == 0x80000)
                        r = cur->f420890(c) == 0 ? 0x49 : 0x48;
                    else
                        r = d5_same(((LoB *)((char *)this + (186456))), f, cur->m1c, c) ? 0x33 : 0x34;
                } else {
                    r = f501520(cur, c);
                    if ((int)r < 0)
                        goto end4;
                }
            }
            ((G4CUiCall *)((char *)this + (153792)))->f472740(r);
            goto end4;
        }
        switch (q->m04) {
        case 0:
            sm = cur ? d5_same(((LoB *)((char *)this + (186456))), cur->m54, cur->m1c, q->m1c) : 0;
            if (cur == 0) {
                r = q->m48 == ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->owner ? 0x42 : 0x43;
            } else if (q->m48 == cur->m48 && q->m28 != cur->m28) {
                if (q->f4154a0() == 0)
                    r = (cur->f415610(q) == 0 || !sm) ? 0x2c : 0x36;
                else
                    r = (cur->f415610(q) == 0 || !sm) ? 0x45 : 0x44;
            } else if (q->m48 == ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->owner) {
                r = 0x2b;
            } else {
                r = sm ? 0x3e : 0x3f;
            }
            break;
        case 1:
            r = 0x41;
            if (cur != 0) {
                sm = d5_same(((LoB *)((char *)this + (186456))), cur->m54, cur->m1c, q->m1c);
                if (q->m54 >= 0 && sm)
                    r = 0x40;
            }
            break;
        case 2:
            r = 0x39;
            if (cur != 0) {
                sm = d5_same(((LoB *)((char *)this + (186456))), cur->m54, cur->m1c, q->m1c);
#ifdef __LP64__
                L5Un *g48 = *(L5Un **)&q->m48;
                if ((g48 == 0 || cur->f415610(g48) != 0) && sm)
#else
                c = q->m48;
                if ((c == 0 || cur->f415610((L5Un *)c) != 0) && sm)
#endif
                    r = 0x38;
            }
            break;
        case 3:
            r = 0x39;
            if (cur != 0) {
                sm = d5_same(((LoB *)((char *)this + (186456))), cur->m54, cur->m1c, q->m1c);
#ifdef __LP64__
                L5Un *g44 = *(L5Un **)&q->m44;
                if ((g44 == 0 || cur->f415610(g44) != 0) && sm)
#else
                c = q->m44;
                if ((c == 0 || cur->f415610((L5Un *)c) != 0) && sm)
#endif
                    r = 0x38;
            }
            break;
        case 7:
            u = g_5aa12c.f482ac0(q->m44, 0);
            sm = (cur != 0 && u != 0) ? d5_same(((LoB *)((char *)this + (186456))), cur->m54, cur->m1c, u->m1c) : 0;
            if (cur == 0) {
                if (u == 0)
                    r = 0x2b;
                else
                    r = u->m48 == ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->owner ? 0x42 : 0x43;
            } else {
                if (u != 0 && u->m48 == cur->m48 && u->m28 != cur->m28 && cur->f415610(u) != 0) {
                    r = sm ? 0x36 : 0x37;
                } else if (u != 0 && u->m48 != ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->owner) {
                    r = sm ? 0x3e : 0x3f;
                } else {
                    r = 0x2b;
                }
            }
            break;
        default:
            goto end4;
        }
        ((G4CUiCall *)((char *)this + (153792)))->f472740(r);
    end4:
        if (have)
            lo.f4117f0(0);
        return 0;
    }
    if (msg != 0x202) {
        if (msg == 0x200) {
            if (f1b8 != 6) {
                f500bf0(x, y);
                f5041a0(x, y);
            }
            if (g_5a79e4 == -1) {
                int s2 = ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->state;
                if (s2 == 3)
                    f500f40(0x200, x, y);
                else if (s2 == 2)
                    f501200(0x200, x, y);
                return 0;
            }
        }
        goto tail;
    }
    switch (f1b8) {
    case 2:
    case 4:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
        goto cl;
    case 3:
        c = 0;
    cl:
    {
        int ent = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        unsigned own = 0;
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(ent, 7);
        if (u != 0) {
            ent = lom_cld(8, &(u->m44));
            if (g_rec_5a8078[g_5a7d8c].state != 3)
                own = lom_cld(8, &(u->m48));
        }
        f502eb0(0x202, c, ent, own);
        return 1;
    }
    case 5:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c != -1) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52d400(c);
            f503040(0);
            return 1;
        }
        break;
    default:
        return 0;
    case 7:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c == -1) {
            c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
        } else {
            u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
            if (u != 0) {
                if (u->m48 == L5GS->a) {
                    L5GS->f52ec70(u);
                    f503040(0);
                    return 1;
                }
                goto plain;
            }
            c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
        }
        goto jn;
    case 8:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c == -1) {
            c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
            L5GS->f52ece0((short)c);
            f503040(0);
            return 1;
        }
        goto plain;
    case 9:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c != -1)
            goto plain;
        c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
        goto jm;
    case 10: {
        int m = *(int *)((char *)this + sel * 0x400 + (146212));
        int fl = (m == 3 || m == 4) ? 0 : 1;
        ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52c0c0(x, y, fl, 0, 0);
        f503040(0);
        return 1;
    }
    case 0xb:
    case 0x17:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e320(u);
            f503040(0);
            return 1;
        }
        break;
    case 0xd:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e480(u);
            f503040(0);
            return 1;
        }
        break;
    case 0xf:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c != -1 && (u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0)) != 0) {
            L5GS->f52eb90(u);
            f503040(0);
        }
        return 1;
    case 0x10:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c != -1 && (u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0)) != 0) {
            L5GS->f52ec00(u);
            f503040(0);
        }
        return 1;
    case 0x11:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e390(u);
            f503040(0);
            return 1;
        }
        break;
    case 0x12:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e400(u);
            f503040(0);
            return 1;
        }
        break;
    case 0x15:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e610(u);
            f503040(0);
            return 1;
        }
        break;
    case 0x16:
        f503040(0);
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (c != -1 && (u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0)) != 0) {
            if (u->m48 == L5GS->a)
                L5GS->f52ec70(u);
            return 1;
        }
        c = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
    jn:
        if (c != -1)
    jm:
            L5GS->f52ed30((short)c);
    plain:
        f503040(0);
        return 1;
    case 0x18:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0) {
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e500(u);
            f503040(0);
            return 1;
        }
        break;
    case 0x1a:
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        u = ((L5Tb *)((char *)this + (154920)))->f482ac0(c, 0);
        if (u != 0)
            ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e6d0(u);
        break;
    case 0x1b: {
        int s1 = ((L5Mp *)((char *)this + (184536)))->f4a6180(x, y);
        c = ((L5Mp *)((char *)this + (184536)))->f4a6e60(x, y);
        if (s1 != -1 && c == -1 && ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->state == 2) {
            f503040(0);
            g_5aa12c.f45c460(sel, s1);
            return 1;
        }
        goto tail;
    }
    case 0x1c:
        ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e830(x, y, 1);
        f503040(0);
        goto tail;
    case 0x1d:
        ((L5Sl *)((char *)this + sel * 0x400 + (145468)))->f52e8f0(x, y, 1);
        f503040(0);
    tail:
        if (f1b8 == 0)
            return 0;
        return 1;
    }
    f503040(0);
    return 1;
}
