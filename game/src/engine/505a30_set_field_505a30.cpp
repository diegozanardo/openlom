#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Se {
    char p[0x23064];
    char lom_gap_0[856]; int v;
    int set_field_505a30(int x);
};
int G11Se::set_field_505a30(int x)
{
    v = x;
    return 1;
}
