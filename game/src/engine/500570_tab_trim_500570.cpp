#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
struct G10Sl3 {
    char p[LOM_WINSZ];
    int f48d730() __asm__("__ZN4G5Ui7f48d730Ev");
    void f48d740() __asm__("__ZN4G5Ui7f48d740Ev");
};
struct G10Tc {
    char p[0x25598];
    char lom_gap_0[1744]; int n;
    char p2[4];
    G10Sl3 *tab;
    G10Sl3 *f5005f0(unsigned h) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    int tab_trim_500570(unsigned h);
};
int G10Tc::tab_trim_500570(unsigned h)
{
    G10Sl3 *s = f5005f0(h);
    if (s == 0)
        return 0;
    s->f48d740();
    for (int i = n - 1; i >= 0; i--) {
        if (((G10Sl3 *)((char *)tab + (( lom_ix ( ( i * LOM_WINSZ) ) - 0 ) / 128 * 224 + 0 )))->f48d730()) {
            n = i + 1;
            return 1;
        }
    }
    n = 0;
    return 1;
}
