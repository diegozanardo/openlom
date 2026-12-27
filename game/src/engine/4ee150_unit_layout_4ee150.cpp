#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/file_windows.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/army_unit.h"
struct E3Us {
    void f4d41c0(char *) __asm__("__ZN4G9Sx7f4d41c0EPc");
};
struct E3Tb {
    ArmyUnit *f4f6000(int) __asm__("__ZN11EntityTable3getEi");
};
struct E3Fm {
    void f4e7300() __asm__("__ZN4G9Pg7f4e7300Ev");
    int f4e7400(int, int *, int *, int) __asm__("__ZN4G9Pg7f4e7400EiPiS0_i");
};
extern E3Tb g_5ae974;
extern E3Fm g_5aa78c, g_5aad68;
extern int g_5aa7d4, g_5aadb0, g_5aa7b4;
extern E3Us *g_5a7b78;
int f45a100(int, int, int, int) __asm__("__Z18loc_offset_rotatediiii");
struct __attribute__((aligned(8))) E3Cb {
    char p0[0x34];
    char lom_gap_0[36]; int f34;
    char lom_gap_1[4]; char p38[0x40 - 0x38];
    char lom_gap_2[8]; int f40;
    char lom_gap_3[4]; char p44[0x6c - 0x44];
    char lom_gap_4[36]; int f6c;
    int f4a8b50(int, int) __asm__("__ZN3Map9directionEii");
    void f4a6dd0(ArmyUnit *, int, int) __asm__("__ZN3Map11move_entityEP6Entityii");
    int f4a6f60(int, unsigned) __asm__("__ZN7M4a6f6020map_nearest_free_locEii");
    void f468320(int, int, int, int, int, int, int) __asm__("__ZN7G3KGrid16mark_rect_468320Eiiiiiji");
    void f4a9f50() __asm__("__ZN4E2Mk9map_marksEv");
    void f4aac90() __asm__("__ZN4G7Mc7f4aac90Ev");
    void f4a6470() __asm__("__ZN3Map14clear_entitiesEv");
    void f4a6a10(int) __asm__("__ZN5G7ZSl7f4a6a10Ei");
    void unit_layout_4ee150(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};
void E3Cb::unit_layout_4ee150(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{LOM_UNSHIFTED("src/eng/4ee150_unit_layout_4ee150.cpp: view parted flow: V:__ZN4E3Cb18unit_layout_4ee150Eiiiiiii:u:53938@src/eng/4ee150_unit_layout_4ee150.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp"); LOM_UNSHIFTED("src/eng/4ee150_unit_layout_4ee150.cpp: view parted flow: V:__ZN4E3Cb18unit_layout_4ee150Eiiiiiii:u:54609@src/eng/4ee150_unit_layout_4ee150.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp");
    int L[0x25];
    ArmyUnit *u1[50];
    ArmyUnit *u2[50];
    int v, hi, e, w;
    int n1, n2, i, k;
    int z;
    ArmyUnit **p1, **p2;
    L[0xd] = 2;
    L[8] = 2;
    L[9] = 1;
    L[10] = 1;
    L[2] = 1;
    L[3] = -1;
    L[5] = -1;
    L[6] = -1;
    L[0xf] = a1;
    v = lom_cld(8, &(f40));
    L[0x12] = a4;
    hi = lom_cld(8, &(f34));
    L[0x10] = a2;
    L[0x11] = a3;
    L[0xb] = 0;
    L[0xc] = 0;
    L[0xe] = -2;
    L[7] = 0;
    L[1] = 0;
    L[4] = 0;
    L[0x13] = a5;
    L[0x14] = a6;
    n1 = 0;
    n2 = 0;
    if (v <= hi) {
        p1 = u1;
        p2 = u2;
        do {
            ArmyUnit *u = g_5ae974.f4f6000(v);
            if (u != 0 && u->class_id == 0 && (~u->flags & 0x100) != 0 && u->f407d70() == 0 && u->f407d60() == 0 && u->f407d80() == 0) {
                int t = u->owner;
                if (t == g_5aa7d4) {
                    n1++;
                    *p1 = u;
                    p1++;
                }
                if (t == g_5aadb0) {
                    *p2 = u;
                    n2++;
                    p2++;
                }
            }
            v++;
        } while (v <= hi);
    }
    memset(&L[0x15], 0, 0x40);
    g_5aa78c.f4e7300();
    f4a8b50(a1, a4);
    if (0 < n1) {
        p1 = u1;
        k = n1;
        do {
            ArmyUnit *u = *p1;
            int c = u->f5ac;
            if (g_5aa78c.f4e7400(c, L, &z, 0) == 0) {
                g_5a7b78->f4d41c0("Calls UnitIndex2GroupPosition");
            } else {
                int m = L[c + 0x15];
                int r = f45a100(L[L[0] + 0xf], L[m + 1] + L[z + 0xb], -(L[z + 7] + L[m + 4]), u->facing());
                r = u->f4ee130(r);
                f4a6dd0(u, u->location, r);
                L[c + 0x15] = m + 1;
            }
            p1++;
            k--;
        } while (k != 0);
    }
    memset(&L[0x15], 0, 0x40);
    g_5aad68.f4e7300();
    f4a8b50(a4, a1);
    if (0 < n2) {
        p2 = u2;
        k = n2;
        do {
            ArmyUnit *u = *p2;
            int c = u->f5ac;
            if (g_5aad68.f4e7400(c, L, &z, 0) == 0) {
                g_5a7b78->f4d41c0("Calls UnitIndex2GroupPosition");
            } else {
                int m = L[c + 0x15];
                int r = f45a100(L[L[0] + 0x12], L[m + 1] + L[z + 0xb], -(L[z + 7] + L[m + 4]), u->facing());
                r = u->f4ee130(r);
                f4a6dd0(u, u->location, r);
                L[c + 0x15] = m + 1;
            }
            p2++;
            k--;
        } while (k != 0);
    }
    int side1 = n1;
    if (n2 != 0) {
        if (0 < n1) {
            p1 = u1;
            do {
                ArmyUnit *u = *p1;
                u->army_tu_41d220(f4a8b50(u->location, u2[0]->location));
                p1++;
                n1--;
            } while (n1 != 0);
        }
        if (0 < n2 && 0 < side1) {
            p2 = u2;
            do {
                ArmyUnit *u = *p2;
                u->army_tu_41d220(f4a8b50(u->location, u1[0]->location));
                p2++;
                n2--;
            } while (n2 != 0);
        }
    }
    if (a7 == -1) {
        hi = 10;
        e = 0;
        w = 0x30;
        z = 0x10;
    } else {
        e = f4a6f60(a7, 0x40000);
        if (e == -1) {
            hi = 10;
            e = 0;
            w = 0x30;
            z = 0x10;
        } else {
            z = e % f6c;
            e = e / f6c;
            hi = e + 2;
            e = e - 2;
            w = z + 2;
            z = z - 2;
        }
    }
    f468320(g_5aa7b4, z, w, e, hi, 0, -1);
    f4a9f50();
    f4aac90();
    f4a6470();
    f4a6a10(1);
}
