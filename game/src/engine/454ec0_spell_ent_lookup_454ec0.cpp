#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G2rW : GameState {
    void spell_ent_lookup_454ec0(int a, int b);
};
void G2rW::spell_ent_lookup_454ec0(int a, int b)
{
    ArmyC tmp;
    int r = map.find_id(a, b);
    void *ok = (void *)find_4(r, 0);
    if (ok == 0) return;
}
