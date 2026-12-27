#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern GameScript *g_vm;
void __cdecl f450800(Entity *e, int a, int b, GameScript *vm) __asm__("__Z14city_tu_450800P4CityiiP10GameScript");
struct T4512b0 : GameState {
    int city_tu_4512b0(int *p);
};
int T4512b0::city_tu_4512b0(int *p)
{
    Entity *e = find(p[0], 3);
    if (e == 0)
        return 0;
    GameScript *vm = g_vm;
    VM_PUSH_LOCALVAL(vm, ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4512b0_city_tu_4512b0.cpp:13: []: object of unknown layout" ) ; } } ) , p[3] ), ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4512b0_city_tu_4512b0.cpp:13: []: object of unknown layout" ) ; } } ) , p[4]) );
    f450800(e, (LOM_UNSHIFTED("src/eng/4512b0_city_tu_4512b0.cpp:14: []: object of unknown layout"), p[1]), (LOM_UNSHIFTED("src/eng/4512b0_city_tu_4512b0.cpp:14: []: object of unknown layout"), p[2]), g_vm);
    return 1;
}
