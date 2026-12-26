#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Sf {
    char p[0x23064];
    char lom_gap_0[856]; int v;
    int get_field_505a50(int *out);
};
int G11Sf::get_field_505a50(int *out)
{
    *out = v;
    return 1;
}
