#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/stride.h"
void G7Sl::f4a2e30()
{
    int i = 0;
    if (0 < n0) {
        int off = 0;
        do {
            (LOM_I2P(G7El *, p18 + off))->f4a2d80(0);
            i++;
#ifdef __LP64__
            off += LOM_BOLT_BYTES;
#else
            off += 0x58;
#endif
        } while (i < n0);
    }
    n4 = 0;
}
