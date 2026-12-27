#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Self {
    Self *army_dtor_419cd0(unsigned f);
    void core() __asm__("__ZN5ArmyCD1Ev");
};
#ifdef __LP64__
extern Entity *g_5ae950;
static Self *lom_held_army;
#endif
Self *Self::army_dtor_419cd0(unsigned f)
{
    core();
    if ((f & 1) && this) {
#ifdef __LP64__
        if ((void *)this == (void *)g_5ae950) {
            if (lom_held_army)
                eng_dbg_free(lom_held_army, eng_dbg_file, 0x3eb, 0);
            lom_held_army = this;
            return this;
        }
#endif
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    }
    return this;
}
