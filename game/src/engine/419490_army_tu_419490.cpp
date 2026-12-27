#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    void a(int) __asm__("__ZN7T4b096018cls7_helper_4b0960Ei");
};
struct R {
    void b() __asm__("__Z19render_thunk_49d880v");
};
extern int g_5aeef4;
struct Self : Entity {
    void army_tu_419490(int a);
};
void Self::army_tu_419490(int a)
{
    int f = 0;
    ((Q *)&PF(this, char, 2224))->a(a);
    if (PF(this, R *, 2320))
        PF(this, R *, 2320)->b();
    if (PF(this, Entity *, 88) && PF(this, int, 2200) == 8)
        f = 1;
    vslot6_call(a);
    if (f)
        g_5aeef4 = 1;
    if (f) {
        if (PF(this, Entity *, 88)->class_id == 9) {
            PF(this, int, 2200) = 9;
            if (PF(this, AuxBase *, 2320)) {
                lom_delete(PF(this, AuxBase *, 2320));
                PF(this, AuxBase *, 2320) = 0;
            }
        }
    }
}
