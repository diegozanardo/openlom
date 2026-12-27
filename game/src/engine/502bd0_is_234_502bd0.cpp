#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10K {
    char p[0x1b8];
    char lom_gap_0[192]; int k;
    int is_234_502bd0();
};
int G10K::is_234_502bd0()
{
    int v = k;
    if (v == 2 || v == 3 || v == 4)
        return 1;
    return 0;
}
