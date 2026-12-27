#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) G3GPl {
    char p[0x5028];
    char lom_gap_0[11660]; unsigned f5028;
    char q[0x6640 - 0x502c];
    unsigned mask() __asm__("__ZN5G3GGs19players_active_maskEv");
    void f460eb0(int) __asm__("__ZN5G3HPl25player_mask_update_460eb0Ei");
    int player_mask_message(int *msg);
};
int G3GPl::player_mask_message(int *m)
{
    unsigned a = mask();
    switch (m[0]) {
    case 0:
        f5028 = ~a;
        f460eb0(m[2]);
        break;
    case 1:
        f5028 |= 1 << m[1];
        if ((a & f5028) == a) {
            f460eb0(0);
            return 1;
        }
        break;
    case 2:
        f5028 = f5028 & ~(1 << m[1]);
        return 1;
    default:
        return 0;
    }
    return 1;
}
