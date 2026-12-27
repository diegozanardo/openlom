#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10Rc {
    char p[0x44];
    char lom_gap_0[68]; int k44;
    void f4ba1c0(int a) __asm__("__ZN1C14cls8_set_flag2Ei");
};
struct G10Lr {
    char p[0x1c];
    char lom_gap_0[28]; G10Rc *arr;
    char p2[4];
    char lom_gap_1[4]; int n;
    void lst_reset_4fbe20();
};
void G10Lr::lst_reset_4fbe20()
{
    if (arr != 0) {
        for (int i = 0; i < n; i++) {
            ((G10Rc *)((char *)arr + ((lom_ix(i * 0x58) - 0) / 88 * 160 + 0)))->f4ba1c0(0);
            ((G10Rc *)((char *)arr + ((lom_ix(i * 0x58) - 0) / 88 * 160 + 0)))->k44 = -1;
        }
    }
}
