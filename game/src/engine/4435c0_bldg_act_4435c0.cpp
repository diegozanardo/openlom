#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern GameState g_5aa12c;
struct Self : Entity {
    int bldg_act_4435c0(int a, int b, int c);
};
int Self::bldg_act_4435c0(int a, int b, int c)
{
    int buf[5];
    if (!bldg_tu_441350(a, b, buf, 1))
        return 0;
    g_5aa12c.city_tu_450430(id, a, b, c);
    return 1;
}
