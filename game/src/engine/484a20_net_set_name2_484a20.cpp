#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strcpy, strlen)
struct G5GsW : GameState { int net_set_name2_484a20(char *s); };
int G5GsW::net_set_name2_484a20(char *s)
{
    if (s == 0)
        return 0;
    if ((unsigned)strlen(s) >= 0x104)
        return 0;
    strcpy((char *)this + (31024), s);
    if (g_rec_5a8078[g_5a7d8c].state != 3)
        map.fn_4a4be0_2((char *)this + (31024));
    return 1;
}
