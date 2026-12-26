#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) C {
    char pad[0x30];
    char lom_gap_0[48]; unsigned flags;
    void cls8_set_flag2(int on);
};
void C::cls8_set_flag2(int on)
{
    if (on)
        flags &= ~2u;
    else
        flags |= 2;
}
