#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D5Nav {
    char p00[0x18];
    char lom_gap_0[8]; int *f18;
    char p1c[0x6c - 0x1c];
    char lom_gap_1[76]; int f6c;
    int f70;
    int f4a8ac0(int a, int b, int *c, int *d) __asm__("__ZN5G7Map7f4a8ac0EiiPiS0_");
    unsigned f4a51c0(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    void f4a4c30(unsigned c) __asm__("__ZN3Map10tile_flagsEi");
    int f531fb0(unsigned c, void *t) __asm__("__ZN4D2Bo9best_slotEjPc");
};
struct D5Dir { unsigned char f427880(int *p, int z) __asm__("__ZN7G1CRuns7f427880EPii"); };
extern D5Dir g_5aeefc;
struct __attribute__((aligned(8))) D5Mv {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p20[0x538 - 0x20];
    char lom_gap_2[816]; int f538;
    char lom_gap_3[4]; char p53c[0x548 - 0x53c];
    int f548;
    D5Nav *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    int f41fd40() __asm__("__ZN4Self14army_tu_41fd40Ev");
    int f4c2a10(int c) __asm__("__ZN5G8Ent7f4c2a10Ei");
    int f420890(unsigned c) __asm__("__ZN4Self14army_tu_420890Ei");
    int path_cells_51bd60(int target, int *out, int cap);
};
int D5Mv::path_cells_51bd60(int target, int *out, int cap)
{
    int cnt = 1;
    int from = f1c;
    if (from == target)
        return 0;
    struct __attribute__((aligned(8))) Fr {
        int st;
        char lom_gap_0[4]; int pad0[2];
        int fx;
        int fy;
        int pad1[4];
    } fr;
    int n = f4c6fc0()->f4a8ac0(from, target, &fr.fx, &fr.fy);
    if (n < 2)
        return 1;
    int *p;
    if (f548 == target && f538 >= 0) {
        int cur = f41fd40();
        unsigned prev = f1c;
        unsigned cell = f1c;
        fr.st = lom_cld(8, &(f538));
        int d = g_5aeefc.f427880(&fr.st, 0);
        if (d != 8) {
            p = (LOM_UNSHIFTED("src/eng/51bd60_path_cells_51bd60.cpp:52: +: object of unknown layout"), out + 1);
            do {
                f4c6fc0()->f4a4c30(cell);
                int cost = f4c2a10(f4c6fc0()->f531fb0(cell, this));
                if (cur < cost) {
                    cur = f41fd40();
                    if (cnt < cap)
                        p[-1] = prev;
                    cnt++;
                    p++;
                }
                prev = cell;
                cell = f4c6fc0()->f18[d + cell * 8];
                cur -= cost;
                d = g_5aeefc.f427880(&fr.st, 0);
            } while (d != 8);
        }
        if (cnt < cap)
            out[cnt - 1] = prev;
        return cnt;
    }
    int x0 = f1c % f4c6fc0()->f6c;
    int y0 = f1c / f4c6fc0()->f6c;
    int tx = target % f4c6fc0()->f6c;
    int ty = target / f4c6fc0()->f6c;
    if (fr.fx != 0) {
        if (tx < x0)
            tx += f4c6fc0()->f6c;
        else
            tx -= f4c6fc0()->f6c;
    }
    if (fr.fy != 0) {
        if (ty < y0)
            ty += f4c6fc0()->f70;
        else
            ty -= f4c6fc0()->f70;
    }
    unsigned prev = f1c;
    int ok = 1;
    int cur = f41fd40();
    if (n > 0) {
        int dx = tx - x0;
        int dy = ty - y0;
        int ax = dx;
        int ay = dy;
        int rem = n;
        p = (LOM_UNSHIFTED("src/eng/51bd60_path_cells_51bd60.cpp:98: +: object of unknown layout"), out + 1);
        do {
            int x = ax / n + x0;
            int y = ay / n + y0;
            unsigned cell = f4c6fc0()->f4a51c0(x, y);
            f4c6fc0()->f4a4c30(cell);
            int cost = f4c2a10(f4c6fc0()->f531fb0(cell, this));
            if (f420890(cell) == 0)
                ok = 0;
            if (cur < cost) {
                cur = f41fd40();
                if (cnt < cap)
                    p[-1] = prev;
                cnt++;
                p++;
            }
            ax += dx;
            cur -= cost;
            ay += dy;
            prev = cell;
            rem--;
        } while (rem != 0);
    }
    if (ok == 0)
        cnt++;
    if (cnt < cap)
        out[cnt - 1] = prev;
    return cnt;
}
