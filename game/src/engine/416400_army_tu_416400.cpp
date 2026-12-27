#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Ent {
    int a(int) __asm__("__ZN7A4176d014army_tu_4176d0Ei");
};
struct Self : GameState {
    int army_tu_416400(int id);
};
#ifdef __LP64__
struct GsX482ac0 {
    Ent *find482ac0(int, int) __asm__("__ZN9GameState4findEii");
};
#else
Ent *__stdcall find482ac0(int, int);
#endif
int Self::army_tu_416400(int id)
{LOM_UNSHIFTED("src/eng/416400_army_tu_416400.cpp: view parted flow: T:E1Sv@src/eng/453ad0_load_state_453ad0.cpp + 0x0 as V:__ZN4Self14army_tu_416400Ei:e:51444@src/eng/416400_army_tu_416400.cpp"); LOM_UNSHIFTED("src/eng/416400_army_tu_416400.cpp: view parted flow: V:__ZN4Self14army_tu_416400Ei:e:51444@src/eng/416400_army_tu_416400.cpp + 0x0 as T:A6@src/eng/41a7d0_army_vslot6_41a7d0.cpp");
#ifdef __LP64__
    Ent *e = ((GsX482ac0 *)lom_gv_5aa12c)->find482ac0(id, 0);
#else
    Ent *e = find482ac0(id, 0);
#endif
    if (!e)
        return 0;
    e->a(0);
    ((EntityTable *)&PF(this, char, 29656))->drop_transients(id);
    this->map_remove_entity_483be0_2(e);
    return 1;
}
