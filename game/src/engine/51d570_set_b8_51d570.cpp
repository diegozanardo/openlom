#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11E {
    char pad[0xb8];
    char lom_gap_0[68]; int v;
    void set_b8_51d570(int x);
};
void G11E::set_b8_51d570(int x)
{
    v = x;
}
