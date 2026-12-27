#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strcpy, strlen)
struct G5GsV : GameState { int net_set_name_4849a0(char *s); };
int G5GsV::net_set_name_4849a0(char *s)
{
    if (s == 0)
        return 0;
    if ((unsigned)strlen(s) >= 0x104)
        return 0;
    strcpy((char *)({ extern char g_5aec64[]; g_5aec64; }), s);
    if (g_rec_5a8078[g_5a7d8c].state == 3)
        map.fn_4a4be0_2((char *)({ extern char g_5aec64[]; g_5aec64; }));
    return 1;
}
