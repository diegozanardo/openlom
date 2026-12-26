#include "../../include/lom/unit.h"
struct R4ad0d0 {
    void *at(int) __asm__("__ZN7RecList11cls9_rec_atEi");
};
extern R4ad0d0 g_5cd2f8;
struct __attribute__((aligned(8))) T4ad0d0 {
    char p[0x64];
    char lom_gap_0[68]; int f64;
    void *cls9_tu_4ad0d0();
};
void *T4ad0d0::cls9_tu_4ad0d0()
{
    return g_5cd2f8.at(f64);
}
