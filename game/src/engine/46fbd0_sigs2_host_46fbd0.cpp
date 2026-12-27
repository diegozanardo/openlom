#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
int G4dsSigs2::w2(const char *s)
{
    char *p = (char *)this;
    g4ds_strncpy(p + (240), s, 0x1d);
    p[(269)] = 0;
    int v = ((G4dsPre *)&g_584ae8)->m();
    int *h = (int *)(p + (724));
    *h = 0;
    if (g4ds_api_create_game(p + (240), 0, v, 0, 0, 0, 4, p + (276),
                             "HostPlayer", h)) {
        join(s);
        return 1;
    }
    *h = 0xffff;
    return 0;
}
