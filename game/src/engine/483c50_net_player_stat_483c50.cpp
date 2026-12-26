#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
struct G5GsI : GameState { int net_player_stat_483c50(int pl); };
int G5GsI::net_player_stat_483c50(int pl)
{
    char *p = (pl >= 0 && pl < 16) ? (char *)this + ((lom_ix(pl * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256) : 0;
    if (p == 0)
        return -1;
    return *(int *)(p + (5888));
}
