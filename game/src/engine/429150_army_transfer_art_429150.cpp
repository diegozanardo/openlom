#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DGs : GameState {
    int army_transfer_art_429150(int a, int ai, int b, int bi, int key);
};
int G1DGs::army_transfer_art_429150(int a, int ai, int b, int bi, int key)
{
    Entity *x = lookup_army(a, 0x2f);
    if (x == 0)
        return 0;
    Entity *y = lookup_army(b, 0x2f);
    if (y == 0)
        return 0;
    return this->army_transfer_art_slot_4291a0(x, ai, y, bi, key);
}
