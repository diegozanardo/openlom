#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsAP : GameState { void clear_slots_4896c0(); };
void G5GsAP::clear_slots_4896c0()
{
    int *p = (int *)((char *)this + (168944));
    for (int i = 0x32; i != 0; i--) {
        *p = 0;
        p++;
    }
}
