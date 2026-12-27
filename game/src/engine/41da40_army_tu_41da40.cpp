#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
struct T525ee0 {
    int obj_525ee0(char *);
};
#endif
struct Q {
    void a(int);
};
struct ArmyH : ArmyA {
    void army_tu_41da40(int a);
};
#ifdef __LP64__
extern "C" void lom_army_set_name(void *army, char *name)
{
    ArmyH *h = (ArmyH *)army;
    ((T525ee0 *)&h->slots[h->cur])->obj_525ee0(name);
}
#else
void ArmyH::army_tu_41da40(int a)
{
    ((Q *)&slots[cur])->a(a);
}
#endif
