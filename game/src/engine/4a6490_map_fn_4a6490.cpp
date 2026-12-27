#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::fn_4a6490(int loc, int v)
{
    if (loc >= 0 && v >= 0) {
        int w = cw;
        fn_4a5cb0(loc % w, loc / w, v);
        return 1;
    }
    return 0;
}
