#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G1CSel40dfb0 {
    unsigned mask;
    char lom_gap_0[4]; unsigned char bits;
    char p05[3];
    char lom_gap_1[4]; int id;
    bool tu_40dfb0();
};
bool G1CSel40dfb0::tu_40dfb0()
{
    if (g_state.map.table.get(id) == 0)
        return false;
    unsigned m = 0;
    unsigned char bit = 0;
    char *pp = g_state.players[0].b;
    int o = 0;
    do {
        if (o != 0x1babc) {
            char *P;
            if (o < 0 || o >= 0x1d840)
                P = 0;
            else
                P = pp;
            if (P != 0) {
                if ((P[(5920)] & 2) == 0) {
                    if ((bits & 4) != 0)
                        m |= 1 << (bit & 0x1f);
                } else {
                    if ((bits & 8) != 0)
                        m |= 1 << (bit & 0x1f);
                }
            }
        }
        o += 0x1d84;
        bit++;
        pp += LOM_PLSTRIDE;
    } while (o < 0x1d840);
    unsigned old = mask;
    lom_cst(8, &(mask),  (old & m));
    return (old & m) != 0;
}
