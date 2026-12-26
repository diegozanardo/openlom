#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/types/c_g12ru.h"
struct G5Gs5 : GameState { void time_reset_slots_481800(); };
void G5Gs5::time_reset_slots_481800()
{
    char *p = (char *)g_5a7d90;
    for (int n = 8; n != 0; n--) {
        ((G12Ru *)p)->f52b600();
        p += 0x400;
    }
}
