#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T44f510 : GameState {
    void h(Entity *a, Entity *b, int c) __asm__("__lom_abi_26f332f4dd");
    void city_tu_44f510(int *p);
};
void T44f510::city_tu_44f510(int *p)
{LOM_UNSHIFTED("src/eng/44f510_city_tu_44f510.cpp: view parted flow: V:__ZN7T44f51014city_tu_44f510EPi:a:51368@src/eng/44f510_city_tu_44f510.cpp + 0x0 as A:__ZN4Self16bldg_link_43d490EP6Entity:t");
    Entity *a = find(p[0], 3);
    Entity *b = find((LOM_UNSHIFTED("src/eng/44f510_city_tu_44f510.cpp:9: []: object of unknown layout"), p[1]), 0);
    h(a, b, 0);
}
