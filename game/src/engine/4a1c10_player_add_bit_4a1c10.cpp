#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
void __stdcall g7_4a1c10(lom_iptr a, lom_iptr b, int bit)
#else
void __stdcall g7_4a1c10(int a, int b, int bit)
#endif
{LOM_UNSHIFTED("src/eng/4a1c10_player_add_bit_4a1c10.cpp: view unknown step: A:__Z9g7_4a1c10lli:0 + 0x0 as V:__Z9g7_4a1c10lli:r~8:80972@src/eng/4a1c10_player_add_bit_4a1c10.cpp");
    if (b != 0 && a != 0) {
        int i = *(int *)(b + LOM_SZ(0x15a8, 5872));
        char *r;
        if (i < 0 || i >= 16)
            r = 0;
        else
            r = (char *)a + LOM_SZ(0xd28, 3440) + i * LOM_HSTRIDE;
        if (r != 0 && bit != -1) {
            if (((G7Bits *)(r + (128)))->f4beef0(bit) == 0)
                ((G7Bits *)(r + (128)))->f4bef40(bit);
        }
    }
}
