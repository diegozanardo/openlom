#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G10Sl4 {
    char p[LOM_WINSZ];
    int f48d730() __asm__("__ZN4G5Ui7f48d730Ev");
    void f48d5b0(int a) __asm__("__ZN4G5Ui7f48d5b0Ei");
char lom_gap_0[96]; };
struct G10Td {
    char p[0x25598];
    char lom_gap_0[1744]; int n;
    int cap;
    G10Sl4 *tab;
    int tab_add_5004f0(int a);
};
int G10Td::tab_add_5004f0(int a)
{
    int i;
    int off = 0;
    for (i = 0; i < n; i++, off += LOM_WINSZ) {
        if (((G10Sl4 *)((char *)tab + ((lom_ix(off) - 0) / 128 * 224 + 0)))->f48d730() == 0)
            break;
    }
    if (i >= cap)
        return -1;
    int v = i + 1;
    if (n >= v)
        v = n;
    n = v;
    tab[i].f48d5b0(a);
    return i + 0x11000000;
}
