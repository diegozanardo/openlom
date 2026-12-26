#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Bldg {
    char p[0x80];
    char lom_gap_0[128]; int f80;
    int bldg_get_f80();
};
int Bldg::bldg_get_f80()
{
    return f80;
}
