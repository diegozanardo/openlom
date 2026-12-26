#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/types/sound_manager.h"
void G6Pl3::f495900(int on)
{
    if (on != 0) {
        d |= 1;
        if (f > -1) {
            g_5867b0 = 0;
            g_5867a8 = g_586774;
            g_5867a4 = f;
            g_5867a0 = -1;
            g_5867b4 = 0;
            ((SoundManager *)&g_585408)->f478c00(f);
        }
    } else
        d &= ~1;
}
