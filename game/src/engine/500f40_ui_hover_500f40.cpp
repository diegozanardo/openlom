#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/interface/window_input.h"
#include "../../include/lom/types/c_g4cuicall.h"
struct __attribute__((aligned(8))) D5En {
    char p00[0x44];
    char lom_gap_0[68]; int f44;
    char lom_gap_1[4]; int owner;
};
struct D5Tb {
    D5En *f482ac0(int id, int k) __asm__("__ZN9GameState4findEii");
};
struct __attribute__((aligned(8))) D5Hv {
    char p00[0x1b8];
    char lom_gap_0[192]; int mode;
    char p1bc[0x232a4 - 0x1bc];
    char lom_gap_1[1236]; int sel;
    unsigned f502e40() __asm__("__ZN5G10Ps13lookup_502e40Ev");
    void f502eb0(int a, int b, int c, int d) __asm__("__ZN4E3Mw15mouse_up_502eb0Eiiii");
    void ui_hover_500f40(int unused, int x, int y);
};
extern int g_573408;
extern int g_57340c;
#define D5RT ((G4CUiCall *)((char *)this + 0x2531c))
#define D5TB ((D5Tb *)((char *)this + 0x25644))
#define D5MP ((Map *)((char *)this + 0x29e70))
void D5Hv::ui_hover_500f40(int unused, int x, int y)
{
    if (*(int *)((char *)this + sel * 0x400 + (146212)) != 3)
        return;
    int cell = -1;
    int ent;
    if (y >= LOM_MAP_H) {
        ((G4CUiCall *)((char *)this + (153792)))->f472740(0x2b);
        g_57340c = y;
        g_573408 = x;
        return;
    }
    ent = ((Map *)((char *)this + (184536)))->find_id(x, y);
    D5En *e = ((D5Tb *)((char *)this + (154920)))->f482ac0(ent, 7);
    if (e != 0)
        ent = lom_cld(8, &(e->f44));
    if (g_573408 == x && g_57340c == y)
        return;
    switch (mode) {
    case 2:
    case 4:
        cell = ((Map *)((char *)this + (184536)))->fn_4a6180(x, y);
        break;
    case 3:
        break;
    case 5:
        if (ent == -1)
            ((G4CUiCall *)((char *)this + (153792)))->f472740(2);
        else
            ((G4CUiCall *)((char *)this + (153792)))->f472740(1);
        return;
    default:
        return;
    case 7:
    case 0x16:
        if (ent < 0) {
            ((G4CUiCall *)((char *)this + (153792)))->f472740(4);
            return;
        }
        e = ((D5Tb *)((char *)this + (154920)))->f482ac0(ent, 0);
        if (e != 0) {
            if (e->owner != *(int *)((char *)this + sel * 0x400 + (145468))) {
                ((G4CUiCall *)((char *)this + (153792)))->f472740(6);
                return;
            }
            ((G4CUiCall *)((char *)this + (153792)))->f472740(5);
            return;
        }
        ((G4CUiCall *)((char *)this + (153792)))->f472740(6);
        return;
    case 0xb:
    case 0xd:
    case 0x11:
    case 0x12:
    case 0x15:
    case 0x17:
    case 0x18:
    case 0x1a:
        if (ent < 0) {
            ((G4CUiCall *)((char *)this + (153792)))->f472740(((G4CUiCall *)((char *)this + (153792)))->f500e00(mode, 2));
            return;
        }
        e = ((D5Tb *)((char *)this + (154920)))->f482ac0(ent, 0);
        if (e != 0 && e->owner != *(int *)((char *)this + sel * 0x400 + (145468))) {
            ((G4CUiCall *)((char *)this + (153792)))->f472740(((G4CUiCall *)((char *)this + (153792)))->f500e00(mode, 1));
            return;
        }
        ((G4CUiCall *)((char *)this + (153792)))->f472740(((G4CUiCall *)((char *)this + (153792)))->f500e00(mode, 2));
        return;
    case 0xf:
    case 0x10: {
        unsigned u = f502e40();
        if (ent == -1)
            ent = 2;
        else
            ent = 1;
        ((G4CUiCall *)((char *)this + (153792)))->f472740(((G4CUiCall *)((char *)this + (153792)))->f472df0(u, ent));
        return;
    }
    }
    f502eb0(0x200, cell, ent, 0);
}
