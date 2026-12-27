#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
void __stdcall player_copy_first_bit_4a0ca0(int a, int b)
{
    #ifdef __LP64__
    char *pa = (a < 0 || a >= 16) ? 0 : (char *)&g_state.players[a];
    char *pb = (b < 0 || b >= 16) ? 0 : (char *)&g_state.players[b];
#else
    char *pa = (a < 0 || a >= 16) ? 0 : (char *)&g_state + 0x5068 + a * 0x1d84;
    char *pb = (b < 0 || b >= 16) ? 0 : (char *)&g_state + 0x5068 + b * 0x1d84;
#endif
    if (pa != 0 && pb != 0) {
        char *r1 = (b < 0 || b >= 16) ? 0 : pa + ( 3440 ) + b * LOM_HSTRIDE;
        char *r2 = (a < 0 || a >= 16) ? 0 : pb + (3440) + ((lom_ix(a * 0x88) - 0) / 136 * 152 + 0);
        if (r1 != 0 && r2 != 0) {
            int n = PF(pa, int, 112);
            int k = 0;
            if (0 < n) {
                for (; k < n; k++) {
                    if (((G7Bits *)(pa + (104)))->f4beef0(k) && !((G7Bits *)(r2 + (128)))->f4beef0(k)) {
                        ((G7Bits *)(r2 + (128)))->f4bef40(k);
                        return;
                    }
                }
            }
        }
    }
}
