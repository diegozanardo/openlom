#include "../../include/lom/unit.h"
struct G11L {
    char p[0x18];
    char lom_gap_0[16]; int *tab;
    char q[0x2c - 0x1c];
    char lom_gap_1[12]; int n;
    int list_get_508f10(int i);
};
int G11L::list_get_508f10(int i)
{
    if (i >= 0 && i < n && tab != 0)
        return tab[i];
    return -1;
}
