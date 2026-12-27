#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct B {
    void f(GameScript *, int) __asm__("__ZN4Self16bldg_chk2_43db60EP1Qi");
};
extern GameScript *g_5a7b78;
struct Self {
    int bldg_native_440c80(int *p);
    B *find(int, int) __asm__("__ZN9GameState4findEii");
};
int Self::bldg_native_440c80(int *p)
{
    B *b = find(p[0], 2);
    if (!b)
        return 0;
    int lo = (LOM_UNSHIFTED("src/eng/440c80_bldg_native_440c80.cpp:18: []: object of unknown layout"), p[2]);
    int hi = (LOM_UNSHIFTED("src/eng/440c80_bldg_native_440c80.cpp:19: []: object of unknown layout"), p[3]);
    GameScript *vm = g_5a7b78;
    int sp = PF(vm, int, 168);
    if (sp != 0) {
        PF(vm, int, 168) = --sp;
        int *s = PF(vm, int *, 160);
        lom_cst(8, &(s[(((lom_ix(sp * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (lo));
        lom_cst(8, &(s[(((lom_ix(sp * 2 + 1) * 4 - 4) / 8 * 16 + 8) / 4)]),  (hi));
    } else {
        PF(vm, int, 248) = 3;
        vm->report();
        PF(vm, int, 248) = 0;
        PF(vm, int, 288) = 0;
    }
    b->f(g_5a7b78, (LOM_UNSHIFTED("src/eng/440c80_bldg_native_440c80.cpp:33: []: object of unknown layout"), p[1]));
    return 1;
}
