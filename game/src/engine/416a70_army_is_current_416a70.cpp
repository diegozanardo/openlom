#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5a7d8c;
extern Rec1k g_rec_5a7d90[];
struct ArmyL : ArmyA {
    int army_is_current_416a70();
};
int ArmyL::army_is_current_416a70()
{
    Rec1k *r = &g_rec_5a7d90[g_5a7d8c];
    return owner == r->state;
}
