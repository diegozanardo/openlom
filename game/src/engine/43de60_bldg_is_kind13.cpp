#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Bldg {
    char p[0x58];
    char lom_gap_0[88]; int kind;
    int bldg_is_kind13();
};
int Bldg::bldg_is_kind13()
{
    return kind == 13;
}
