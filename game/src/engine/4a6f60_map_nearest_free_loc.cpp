#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct M4a6f60 : Map {
    int map_nearest_free_loc(int from, int mask);
};
int M4a6f60::map_nearest_free_loc(int from, int mask)
{
    int bd = 99999;
    int best = -1;
    if ((mask & loc_flags(from)) && locs[from].head == 0)
        return from;
    for (int i = 0; i < loc_count; i++) {
        if (locs[i].head == 0 && (mask & loc_flags(i))) {
            int d = chebyshev(from, i);
            if (d < bd) {
                bd = d;
                best = i;
            }
        }
    }
    if (best == -1)
        return best | best;
    return best;
}
