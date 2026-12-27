#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsAM : GameState { void clear_pairs_488640(); };
void G5GsAM::clear_pairs_488640()
{
    volatile short *p = (short *)((char *)this + (168848));
    int n = 10;
    do {
        p[10] = -1;
        *p = 0;
        p++;
        n--;
    } while (n != 0);
}
