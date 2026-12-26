#include "../../include/lom/unit.h"
extern int g_5a8078[];
#include "../../include/lom/lp64.h"
extern int g_5a7d8c;
extern int g_5a7bcc, g_5a7bd0;
extern signed char g_5d209c;
struct __attribute__((aligned(8))) E4Ub {
    char p00[4];
    char lom_gap_0[4]; int f04;
    char lom_gap_1[4]; char p08[0x1c - 8];
    char lom_gap_2[20]; int f1c;
    char lom_gap_3[4]; char p20[0x28 - 0x20];
    char lom_gap_4[8]; int f28;
    char lom_gap_5[4]; char p2c[4];
    char lom_gap_6[4]; unsigned f30;
    char lom_gap_7[4]; unsigned char f34;
    char p35[0x48 - 0x35];
    char lom_gap_8[20]; int f48;
    char lom_gap_9[4]; char p4c[0x5ac - 0x4c];
    char lom_gap_10[832]; char f5ac;
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
    int f407d80() __asm__("__ZN4G1BT22army_flag_bit11_407d80Ev");
    int f4c1cf0() __asm__("__ZN5G8Ent7f4c1cf0Ev");
    void f41ed80(int v) __asm__("__ZN7A41ed8014army_tu_41ed80Ei");
    void *f431160(int v) __asm__("__ZN16G2aSlotArr43116027ui_find_first_active_431160Ei");
};
struct E4Gs {
    E4Ub *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
};
struct E4Cf {
    int f505a70() __asm__("__Z15key_ctrl_505a70v");
    int f505a90() __asm__("__Z16key_shift_505a90v");
};
struct __attribute__((aligned(8))) E4Mg {
    char p00[0x18];
    char lom_gap_0[24]; int hi;
    char lom_gap_1[4]; char p1c[8];
    char lom_gap_2[8]; int lo;
    E4Ub *f4f6000(int i) __asm__("__ZN11EntityTable3getEi");
};
struct E4Us {
    int f4d05e0(int a, lom_svpay b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
struct E4Re {
    int a, key, c;
};
struct E4Ms {
    char p00[0x14];
    E4Re r[30];
    E4Ub *f52be20() __asm__("__ZN4D2Bq7bt_pickEv");
    void f52bc40() __asm__("__ZN5G12Bt7f52bc40Ev");
    int mark_select_52b6f0(int id, unsigned fl);
};
extern E4Gs g_5aa12c;
extern E4Cf g_584ae8;
extern E4Mg g_5ae974;
extern E4Us *g_5a7b78;
int E4Ms::mark_select_52b6f0(int id, unsigned fl)
{
    struct { int n; int hi; E4Ub *u; unsigned cnt; E4Ms *self; int list[30]; short z[15]; } L;
    unsigned mode;
    L.self = this;
    for (int q = 0; q < 15; q++)
        L.z[q] = 0;
    L.u = g_5aa12c.f485080(id, 0x3f);
    if (L.u == 0)
        return 0;
    if (g_584ae8.f505a70() == 0 && g_584ae8.f505a90() == 0)
        f52bc40();
    if (g_5a8078[g_5a7d8c * 0x100] == 3) {
        if (g_584ae8.f505a70() != 0)
            mode = 1;
        else if (g_584ae8.f505a90() != 0)
            mode = 2;
        else {
            switch (g_5d209c) {
            case 0:
                mode = 2;
                break;
            case 1:
                mode = 4;
                break;
            case 2:
                mode = 2 - ((fl & 0x100) != 0);
                break;
            default:
                mode = L.cnt;
            }
        }
    } else
        mode = 0;
    L.hi = g_5ae974.hi;
    int lo = g_5ae974.lo;
    if ((mode & 0xfffffffe) == 0) {
        L.u->f30 |= 0x20;
        int i = 0;
        while (L.self->r[i].key != -1) {
            i++;
            if (i >= 0x1e)
                break;
        }
        if (i >= 0x1e)
            i = 0;
        L.self->r[i].a = lom_cld(8, &(L.u->f1c));
        L.self->r[i + 2 - 2].key = id;
        L.self->r[i].c = 0;
    } else {
        L.cnt = 0;
        if ((mode & 2) != 0) {
            L.n = 0;
            int k;
            for (k = lo; k <= L.hi; k++) {
                E4Ub *e = g_5ae974.f4f6000(k);
                if (e != 0 && e->f04 == 0 && (g_5a8078[g_5a7d8c * 0x100] != 3 || e->f407d50() == 0) &&
                    e->f48 == L.u->f48 && e->f5ac == L.u->f5ac) {
                    L.n++;
                    L.list[L.n - 1] = lom_cld(8, &(e->f28));
                }
            }
            int j;
            for (j = 0; j < L.n; j++) {
                int i = 0;
                while (i < 0x1e) {
                    if (L.self->r[i].key == -1)
                        break;
                    if (L.self->r[i].key == L.list[j])
                        L.list[j] = -1;
                    i++;
                }
                if (L.list[j] != -1 && i < 0x1e) {
                    E4Ub *e = g_5ae974.f4f6000(L.list[j]);
                    if (e != 0 && e->f04 == 0) {
                        e->f34 |= 2;
                        e->f30 |= 0x20;
                        L.self->r[i].a = lom_cld(8, &(e->f1c));
                        L.self->r[i].key = lom_cld(8, &(e->f28));
                        L.self->r[i].c = 0;
                    }
                }
            }
            E4Ub *t = L.self->f52be20();
            if (t != 0 && t->f407d80() == 0 && t->f4c1cf0() == 0)
                t->f41ed80(0x17);
        } else if ((mode & 4) != 0) {
            L.n = 0;
            L.cnt = -1;
            int k;
            for (k = lo; k <= L.hi; k++) {
                E4Ub *e = g_5ae974.f4f6000(k);
                if (e != 0 && e->f04 == 0 && e->f48 == L.u->f48 && e->f28 == id) {
                    L.cnt = k;
                    break;
                }
            }
            if ((int)L.cnt >= lo) {
                for (k = L.cnt; k >= lo; k--) {
                    E4Ub *e = g_5ae974.f4f6000(k);
                    if (e != 0 && e->f04 == 0 && e->f48 == L.u->f48) {
                        L.list[L.n] = k;
                        L.n++;
                        if (L.n >= 0x1e)
                            goto done;
                        if (e->f431160(0) != 0)
                            break;
                    }
                }
            }
            for (k = L.cnt + 1; k <= L.hi; k++) {
                E4Ub *e = g_5ae974.f4f6000(k);
                if (e != 0 && e->f04 == 0 && e->f48 == L.u->f48) {
                    if (e->f431160(0) != 0)
                        break;
                    L.list[L.n] = k;
                    L.n++;
                    if (L.n >= 0x1e)
                        break;
                }
            }
        done:
            L.cnt = 0;
            int j;
            for (j = 0; j < L.n; j++) {
                E4Ub *e = g_5ae974.f4f6000(L.list[j]);
                if (e != 0 && e->f04 == 0) {
                    e->f34 |= 2;
                    e->f30 |= 0x20;
                    L.self->r[L.cnt].a = lom_cld(8, &(e->f1c));
                    L.self->r[L.cnt].key = lom_cld(8, &(e->f28));
                    L.self->r[L.cnt].c = 0;
                    L.cnt++;
                    if ((int)L.cnt >= 0x1e)
                        break;
                }
            }
        }
    }
    g_5a7b78->f4d05e0(g_5a7bcc, LOM_GPAY(g_5a7bd0));
    return 1;
}
