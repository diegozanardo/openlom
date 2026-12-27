#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Ent : Entity {
    void a() __asm__("__ZN5ArmyH16army_reset_stateEv");
};
struct Self {
    void army_tu_420310();
};
void Self::army_tu_420310()
{
    for (int i = PF(this, int, 72); i <= PF(this, int, 48); i++) {
        Ent *e = PF(this, Ent **, 16)[i];
        if (e && !e->class_id)
            e->a();
    }
}
