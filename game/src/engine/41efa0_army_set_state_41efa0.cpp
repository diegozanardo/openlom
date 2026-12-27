#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,240,244,264,268,336,340,1000};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g7e30.h"
#include "../../include/lom/types/c_g1dimp.h"
#include "../../include/lom/types/c_g6sw.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/sound_manager.h"
extern GameScript *g_5a7b78;
extern Rec1k g_rec_5a7d90[];
extern int g_5a7be4;
extern int g_5a7be8;
extern int g_5a7d14;
extern int g_5a7d18;
extern int g_5aa7d4;
extern int g_5aadb0;
extern int g_5ae8a4;
extern int g_5ae8a8;
extern int g_5ae8b4;
extern unsigned char g_5ae935;
extern int g_586764;
extern int g_5867a0;
extern int g_5867a4;
extern int g_5867a8;
extern int g_5867b0;
extern int g_5867b4;
extern int g_586774;
extern char g_555c24[];
struct __attribute__((aligned(8))) Imp41 : G6Sw {
    int p0;
    char lom_gap_0[4]; int act;
    char lom_gap_1[4]; int p8;
    char lom_gap_2[4]; int frame;
};
struct __attribute__((aligned(8))) UType {
    char p[0x4c];
    char lom_gap_0[76]; int kind;
    char q[0x134 - 0x50];
    char lom_gap_1[16]; int anim;
    char r[0x290 - 0x138];
    char lom_gap_2[8]; int snd[0x1a];
    int f522f00() __asm__("__ZN4Q52210obj_522f00Ev");
    void f523160() __asm__("__ZN4D2Ri8release5Ev");
    int f522f20() __asm__("__ZN7C522f2018army_helper_522f20Ev");
    int f523040() __asm__("__ZN5SlotZ18army_helper_523040Ev");
};
struct __attribute__((aligned(8))) Slot41 {
    int w[19];
    int f521f10() __asm__("__ZN7T521f1010obj_521f10Ev");
    UType *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
char lom_gap_0[44]; };
struct Flags55c {
    void f4b0400(int a) __asm__("__ZN7T4b040018army_helper_4b0400Ei");
    int f4b02a0() __asm__("__ZN5G7Tr37f4b02a0Ev");
    void f4b02c0(int a) __asm__("__ZN6G7Tr3b7f4b02c0Ej");
};
struct Chain {
    Entity *f4fbe60(Entity *prev, int a) __asm__("__ZN5G10Fl11find_4fbe60EP5G10Fei");
};
struct __attribute__((aligned(8))) MapA {
    char p[0x1c];
    char lom_gap_0[12]; Chain chain;
};
struct Ent41 : Entity {
    int f419440() __asm__("__ZN5ArmyS21army_slot_flag_419440Ev");
    void f506140() __asm__("__ZN5G11Ai26army_flag29_resolve_506140Ev");
    void *f431160(int a) __asm__("__ZN16G2aSlotArr43116027ui_find_first_active_431160Ei");
    int f4219a0() __asm__("__ZN4Self14army_tu_4219a0Ev");
    int f420620() __asm__("__ZN6ArmySl17army_slot0_420620Ev");
    int f420480() __asm__("__ZN6ArmySl17army_slot0_420480Ev");
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    MapA *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    void f4f5a90(int a) __asm__("__ZN7Q4f5a909fn_4f5a90Ei");
    void f411a90(int a) __asm__("__ZN7A411a9014army_tu_411a90Ei");
    int f47d680(int st) __asm__("__ZN4Cls712cls7_nonnullEPv");
    void f407e80() __asm__("__ZN5ArmyH24army_alert_allies_407e80Ev");
    void f411b50(int st) __asm__("__ZN5ArmyH14army_tu_411b50Ei");
    void army_set_state_41efa0(int st);
};
extern SoundManager g_585408;
struct Dlg584cd4 {
    int f4321b0() __asm__("__ZN9G2aBarter7f4321b0Ev");
};
extern Dlg584cd4 g_584cd4;
struct Fx5aee6c {
    Entity *f4efe80(int id) __asm__("__ZN1T12cls4_get_recEi");
};
extern Fx5aee6c g_5aee6c;
extern Map g_5ae958;
struct ObjTab41 {
    G7E30 *f4b0ee0(int kind) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern ObjTab41 g_5cd328;

struct VSt {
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
    virtual void anim(int st, int a);
};
#define IMP(e) PF(e, Imp41 *, 0x2c)
#define SLOT(e, i) ((Slot41 *)((char *)(e) + 0xc4 + (i) * 0x4c))
#define TRK(e) ((G1DImp *)((char *)(e) + 0x568))
#define CUR(e) SLOT(e, PF(e, int, 0x50))
void Ent41::army_set_state_41efa0(int st)
{
    int prev = -1;
    int snd = -1;
    int done = 0;
    int restart = 1;
    int x, y;
    if (PF(this, Imp41 *, 88) != 0)
        prev = (LOM_UNSHIFTED("src/eng/41efa0_army_set_state_41efa0.cpp:142: rd: access through a polymorphic slot"), PF(this, Imp41 *, 88)->act);
    if (f419440())
        return;
    if (st == 6 && ((Slot41 *)((char *)this + (384)))->f521f10())
        return;
    if ((~flags & 0x100) == 0)
        return;
    if (PF(this, int, 2200) == 8)
        return;
    UType *t = ((Slot41 *)((char *)(this) + (384) + ((lom_ix((PF(this, int, 160)) * 0x4c) - 0) / 76 * 120 + 0)))->f521e00();
    PF(this, int, 2200) = st;
    if (t != 0) {
        if (st >= 0 && st < 0x1a)
            snd = t->snd[((lom_cm(lom_cv0, lom_cs0, 27, 656 + lom_ix(st) * 4) - 756) / 4)];
        else
            snd = -1;
    }
    if (st == 8) {
        g_585408.f4b3cb0(g_585408.f41ee00(id));
        if (owner == g_5a7d8c && f431160(0))
            g_586764 = 1;
    }
    switch (st) {
    case 4: {
        f506140();
        PF(this, Imp41 *, 88)->f49da80(st);
        int n;
        if (PF(this, Imp41 *, 88) == 0)
            n = 0;
        else
            n = PF(this, Imp41 *, 88)->f49d8f0();
        int i;
        for (i = 0; i < n; i++)
            if (PF(this, Imp41 *, 88)->f49cb20(&x, &y, 1, i))
                break;
        if (i < n) {
            lom_cst(8, &(PF(this, int, 176)),  (i > 1 ? i : 1));
            if (PF(this, int, 200) == 0x12)
                PF(this, int, 184) = (i + 1) * 0x16 / 10;
            else
                PF(this, int, 184) = 0;
            break;
        }
    }
    case 3:
    case 5:
    case 0xe: {
        int n = PF(this, Imp41 *, 88) != 0 ? PF(this, Imp41 *, 88)->f49d8f0() : 0;
        PF(this, int, 184) = 0;
        lom_cst(8, &(PF(this, int, 176)),  ((n >> 1) + 1));
        if (st != 5)
            f506140();
        break;
    }
    case 6:
        if (!f420620())
            break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12: {
        int h = f4219a0();
        if (h > 0x4b)
            lom_cst(8, &(f24),  (0xf));
        else if (h > 0x32)
            lom_cst(8, &(f24),  (0x10));
        else if (h > 0x19)
            lom_cst(8, &(f24),  (0x11));
        else if (h > 0)
            lom_cst(8, &(f24),  (0x12));
        else
            lom_cst(8, &(f24),  (0x13));
        st = lom_cld(8, &(f24));
        PF(this, int, 2200) = st;
        break;
    }
    case 7:
        PF(this, int, 192) = f420480();
        if (f420620()) {
            int h = f4219a0();
            if (h > 0x4b)
                lom_cst(8, &(f24),  (0xf));
            else if (h > 0x32)
                lom_cst(8, &(f24),  (0x10));
            else if (h > 0x19)
                lom_cst(8, &(f24),  (0x11));
            else if (h > 0)
                lom_cst(8, &(f24),  (0x12));
            else
                lom_cst(8, &(f24),  (0x13));
            st = lom_cld(8, &(f24));
            PF(this, int, 2200) = st;
        }
        if (prev != 4 && PF(this, int, 176) > 0)
            return;
        lom_cst(8, &(PF(this, int, 176)),  (0));
        break;
    case 11: {
        Entity *r = g_5aee6c.f4efe80(PF(this, int, 256));
        ((G1DImp *)((char *)(this) + (2248)))->f42d750(r != 0 && r->id >= 0 ? r->id : t->anim, 0, -1);
        ((G1DImp *)((char *)(this) + (2248)))->f42d620(1);
        if (r != 0 && PF(r, int, 88) >= 0)
            snd = PF(r, int, 88);
        f506140();
        break;
    }
    case 10: {
        Entity *r = g_5aee6c.f4efe80(PF(this, int, 256));
        ((G1DImp *)((char *)(this) + (2248)))->f42d750(r != 0 && r->id >= 0 ? r->id : t->anim, 0, -1);
        ((G1DImp *)((char *)(this) + (2248)))->f42d620(0);
        if (r != 0 && PF(r, int, 88) >= 0)
            snd = PF(r, int, 88);
        f506140();
        break;
    }
    default:
        lom_cst(8, &(PF(this, int, 176)),  (0));
        PF(this, int, 184) = 0;
        PF(this, int, 188) = 0;
        restart = 0;
        break;
    case 8:
        if ((~flags & 0x100) != 0) {
            int was = 0;
            if (f431160(0))
                was = 1;
            lom_cst(8, &(flags),  (flags & 0xffffffdf | 0x100));
            PF(this, unsigned char, 232) |= 4;
            ((G1DImp *)((char *)this + (2248)))->f42d720();
            if (owner == g_rec_5a7d90[g_5a7d8c].state && owner == g_5a7d8c)
                g_5a7b78->exec_checked(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
            if (f420620()) {
                g_5ae935 = 4;
                g_5ae958.army_helper_457b00();
            }
            if (((Slot41 *)((char *)(this) + (384) + ((lom_ix((PF(this, int, 160)) * 0x4c) - 0) / 76 * 120 + 0)))->f525f10()) {
                if (!f420580())
                    g_5ae8b4 = 1;
                else if (owner == g_5aa7d4)
                    g_5ae8a4 = 1;
                else if (owner == g_5aadb0)
                    g_5ae8a8 = 1;
                else
                    g_584ae8.f5047d0(g_555c24);
            }
            g_5ae958.unlink_2(this, location);
            if (f420620()) {
                lom_cst(8, &(f24),  (0x13));
                PF(this, int, 2200) = 0x13;
            } else
                lom_cst(8, &(f24),  (9));
            if (t != 0) {
                if (t->f522f00()) {
                    int same = 0;
                    int alive = 0;
                    Entity *e = f4c6fc0()->chain.f4fbe60(0, 0);
                    while (e != 0) {
                        if (e == this) {
                            e = f4c6fc0()->chain.f4fbe60(e, 0);
                            continue;
                        }
                        for (int k = 0; k < PF(e, int, 152); k++) {
                            Slot41 *s = ((Slot41 *)((char *)(e) + (384) + ((lom_ix((k) * 0x4c) - 0) / 76 * 120 + 0)));
                            if (s->w[0] == ((Slot41 *)((char *)(this) + (384) + ((lom_ix((PF(this, int, 160)) * 0x4c) - 0) / 76 * 120 + 0)))->w[0]) {
                                if ((~e->flags & 0x100) != 0) {
                                    alive++;
                                    same++;
                                }
                            } else if (t->kind >= 0 && s->f521e00()->kind == t->kind)
                                same++;
                        }
                        e = f4c6fc0()->chain.f4fbe60(e, 0);
                    }
                    ((Flags55c *)((char *)this + (2224)))->f4b0400(-1);
                    if (alive == 0)
                        t->f523160();
                    G7E30 *l = g_5cd328.f4b0ee0(t->kind);
                    if (same == 0 && l != 0)
                        l->f4b0d80();
                    f4f5a90(t->f522f20());
                    f411a90(t->f523040());
                    Imp41 *m = PF(this, Imp41 *, 2320);
                    if (m != 0) {
                        if (l == 0)
                            m->f49da80(st);
                        else
                            m->f49da80(3);
                    }
                } else if (((Flags55c *)((char *)this + (2224)))->f4b02a0())
                    ((Entity *)f47cbd0())->cls7_tu_47cc70(this);
            }
            if (PF(this, Imp41 *, 88) != 0) {
                PF(this, Imp41 *, 88)->frame = (LOM_UNSHIFTED("src/eng/41efa0_army_set_state_41efa0.cpp:334: st: access through a polymorphic slot"), -1);
                PF(this, Imp41 *, 88)->f49d9a0();
            }
            ((VSt *)this)->anim(st, 1);
            ((Flags55c *)((char *)this + (2224)))->f4b02c0(f47d680(st));
            done = 1;
            if (was)
                f407e80();
            if (f420580()) {
                ScriptValue v;
                v.tag = 1;
                v.i = lom_cld(8, &(owner));
                GameScript *vm = g_5a7b78;
                int n = vm->sp;
                if (n != 0) {
                    n--;
                    vm->sp = n;
                    vm->stack[n] = v;
                } else
                    vm->throw_error(3);
                g_5a7b78->exec_checked(g_5a7d14, LOM_GPAY(g_5a7d18), -1);
            }
        }
        break;
    case 0x15:
        lom_cst(8, &(f24),  (0x15));
        st = 0x15;
        PF(this, int, 2200) = 0x15;
        break;
    }
    g_5867a0 = lom_cld(8, &(id));
    g_585408.f478990();
    if (snd >= 0 && st != 0 && st != 1 && !g_584cd4.f4321b0()) {
        g_5867b0 = 0;
        g_5867a8 = g_586774;
        g_5867a4 = snd;
        g_5867a0 = lom_cld(8, &(id));
        g_5867b4 = 0;
        g_585408.f478c00(snd);
    }
    if (done)
        return;
    if (restart && PF(this, Imp41 *, 88) != 0) {
        PF(this, Imp41 *, 88)->frame = (LOM_UNSHIFTED("src/eng/41efa0_army_set_state_41efa0.cpp:377: st: access through a polymorphic slot"), -1);
        PF(this, Imp41 *, 88)->f49d9a0();
    }
    ((VSt *)this)->anim(st, 1);
    ((Flags55c *)((char *)this + (2224)))->f4b02c0(f47d680(st));
    f411b50(st);
}
