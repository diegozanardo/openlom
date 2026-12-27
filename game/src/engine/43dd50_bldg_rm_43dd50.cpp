#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct GS {
    Entity *find(int, int) __asm__("__ZN9GameState4findEii");
    void d(void *) __asm__("__lom_abi_d039191f69");
};
extern GS g_5aa12c;
struct Self {
    void bldg_rm_43dd50();
    int a() __asm__("__ZN4Self20bldg_findcity_43dd80Ev");
};
void Self::bldg_rm_43dd50()
{
    int r = a();
    if (r > -1)
        ((Self *)g_5aa12c.find(r, 2))->bldg_rm_43dd50();
    g_5aa12c.d(this);
}
