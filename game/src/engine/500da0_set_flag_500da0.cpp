#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10Sf {
    char p[0x2bec];
    char lom_gap_0[764]; int v;
    char p2[0x2dfc - 0x2bf0];
    int z;
    char p3[0x22efc - 0x2e00];
    char lom_gap_1[64]; char b;
    void set_flag_500da0(int a);
};
void G10Sf::set_flag_500da0(int a)
{
    v = a;
    if (z == 0)
        b = (char)v;
}
