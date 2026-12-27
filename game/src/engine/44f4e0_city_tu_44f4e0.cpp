#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T44f4e0 : GameState {
    int city_tu_44f4e0(int *p);
};
int T44f4e0::city_tu_44f4e0(int *p)
{
    Entity *x = find(p[0], 3);
    if (x == 0)
        return 0;
    fn_483be0(x);
    return 1;
}
